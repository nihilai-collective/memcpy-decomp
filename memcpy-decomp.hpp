/*
 * SPDX-License-Identifier: MIT
 * Copyright (c) 2026 Nihilai Collective Corp
 * https://github.com/nihilai-collective/memcpy-decomp
 * memcpy-decomp.hpp
 */
#pragma once

#include <benchmarksuite>
#include <condition_variable>
#include <mutex>
#include <bit>
#if BNCH_SWT_HAS_AVX512BW && BNCH_SWT_HAS_BMI2
	#include <immintrin.h>
#endif

#if BNCH_SWT_COMPILER_MSVC
	#define MEMCPY_DECOMP_INLINE [[msvc::forceinline]] inline
	#define MEMCPY_DECOMP_NOINLINE [[msvc::noinline]]
#elif BNCH_SWT_COMPILER_GCC || BNCH_SWT_COMPILER_CLANG
	#define MEMCPY_DECOMP_INLINE __attribute__((always_inline)) inline
	#define MEMCPY_DECOMP_NOINLINE __attribute__((noinline))
#else
	#define MEMCPY_DECOMP_INLINE inline
	#define MEMCPY_DECOMP_NOINLINE
#endif

namespace memcpy_decomp {

#if BNCH_SWT_HAS_AVX512F
	inline constexpr uint64_t register_width{ 64 };
#elif BNCH_SWT_HAS_AVX2
	inline constexpr uint64_t register_width{ 32 };
#else
	inline constexpr uint64_t register_width{ 16 };
#endif

	struct pow2_memcpy {
		template<uint64_t size, typename value_type_01, typename value_type_02>
		MEMCPY_DECOMP_INLINE static void impl(value_type_01* __restrict dst, const value_type_02* __restrict src) noexcept {
			static_assert(std::has_single_bit(size), "Sorry, but you can only memcpy a power-of-2 size.");
			std::memcpy(dst, src, size);
		}
	};

	struct memcpy_wrapper {
		template<typename value_type_01, typename value_type_02>
		MEMCPY_DECOMP_INLINE static void impl(value_type_01* __restrict dst, uint64_t size, const value_type_02* __restrict src) noexcept {
			std::memcpy(dst, src, size);
		}
	};

	struct memmove_wrapper {
		template<typename value_type_01, typename value_type_02> MEMCPY_DECOMP_INLINE static void impl(value_type_01* dst, uint64_t size, const value_type_02* src) noexcept {
			std::memmove(dst, src, size);
		}
	};

	struct memset_wrapper {
		template<std::byte value, typename value_type> MEMCPY_DECOMP_INLINE static void impl(value_type* __restrict dst, uint64_t size) noexcept {
			std::memset(dst, std::to_integer<int>(value), size);
		}
	};

	struct pow2_memset {
		template<std::byte value, uint64_t size, typename value_type> MEMCPY_DECOMP_INLINE static void impl(value_type* __restrict dst) noexcept {
			static_assert(std::has_single_bit(size), "Sorry, but you can only memset a power-of-2 size.");
			std::memset(dst, std::to_integer<int>(value), size);
		}
	};

	template<uint64_t size> MEMCPY_DECOMP_NOINLINE void pow2_memcpy_anti_opt(std::byte* __restrict dst, const std::byte* __restrict src) noexcept {
		static_assert(std::has_single_bit(size), "Sorry, but you can only memcpy a power-of-2 size.");
		using vector_type	  = std::vector<std::atomic<uint64_t>>;
		using unique_ptr_type = std::unique_ptr<vector_type>;
		using shared_ptr_type = std::shared_ptr<unique_ptr_type>;
		std::condition_variable condition{};
		std::atomic<bool> ready{};
		std::mutex mutex{};
		for (volatile uint64_t x = 0; x < 32; ++x) {
			std::unique_lock lock{ mutex };
			benchmarksuite::random_generator<uint64_t, benchmarksuite::xoshiro_256_seeds::time_based> rg{};
			volatile uint64_t randomAmount{ rg.impl(0, std::numeric_limits<uint32_t>::max()) };
			shared_ptr_type localSize{ std::make_shared<unique_ptr_type>(std::make_unique<vector_type>(1)) };
			(**localSize)[0].store(size);
			ready.store(true);
			condition.notify_one();
			while (!ready.load()) {
				condition.wait(lock);
			}
			ready.store(false);
			volatile uint64_t sizeLocal{ (**localSize)[0].load() + randomAmount };
			std::memcpy(dst, src, sizeLocal - randomAmount);
		}
	}

	struct pow2_copier {
		template<uint64_t size> MEMCPY_DECOMP_INLINE static void impl(std::byte* __restrict dst, const std::byte* __restrict src) noexcept {
			pow2_memcpy::impl<size>(dst, src);
		}
	};

	struct pow2_anti_opt_copier {
		template<uint64_t size> MEMCPY_DECOMP_INLINE static void impl(std::byte* __restrict dst, const std::byte* __restrict src) noexcept {
			pow2_memcpy_anti_opt<size>(dst, src);
		}
	};

	template<uint64_t bucket_size, typename sequence_type, typename chunk_copier_type = pow2_copier> struct memcpy_runner_impl;

	template<uint64_t bucket_size, uint64_t... indices, typename chunk_copier_type>
	struct memcpy_runner_impl<bucket_size, std::integer_sequence<uint64_t, indices...>, chunk_copier_type> {
		static_assert(std::has_single_bit(bucket_size), "Sorry, but buckets must be a power-of-2 size.");
		static constexpr uint64_t chunk_size{ bucket_size < register_width ? bucket_size : register_width };
		static constexpr uint64_t chunk_count{ bucket_size / chunk_size };
		MEMCPY_DECOMP_INLINE static void impl(std::byte* __restrict dst, const std::byte* __restrict src, uint64_t byte_count) noexcept {
			std::byte* __restrict dst_tail		 = dst + byte_count - bucket_size;
			const std::byte* __restrict src_tail = src + byte_count - bucket_size;
			(chunk_copier_type::template impl<chunk_size>(dst + indices * chunk_size, src + indices * chunk_size), ...);
			(chunk_copier_type::template impl<chunk_size>(dst_tail + indices * chunk_size, src_tail + indices * chunk_size), ...);
		}
	};

	template<uint64_t bucket_size, typename chunk_copier_type = pow2_copier> struct memcpy_runner {
		static_assert(std::has_single_bit(bucket_size), "Sorry, but buckets must be a power-of-2 size.");
		static constexpr uint64_t chunk_size{ bucket_size < register_width ? bucket_size : register_width };
		static constexpr uint64_t chunk_count{ bucket_size / chunk_size };

		MEMCPY_DECOMP_INLINE static void impl(std::byte* __restrict dst, const std::byte* __restrict src, uint64_t byte_count) noexcept {
			memcpy_runner_impl<bucket_size, std::make_integer_sequence<uint64_t, chunk_count>, chunk_copier_type>::impl(dst, src, byte_count);
		}
	};

	inline constexpr uint64_t fallback_bucket_index{ 9 };

	template<uint64_t max_bytes> inline constexpr uint64_t max_bytes_bucket_index{ static_cast<uint64_t>(std::bit_width(max_bytes)) };

	template<uint64_t max_bytes>
	inline constexpr uint64_t top_bucket_index{ max_bytes_bucket_index<max_bytes> < fallback_bucket_index ? max_bytes_bucket_index<max_bytes> : fallback_bucket_index };

	template<uint64_t bucket_index, typename chunk_copier_type = pow2_copier>
	MEMCPY_DECOMP_INLINE void copy_bucket(std::byte* __restrict dst, const std::byte* __restrict src, uint64_t byte_count) noexcept {
		if constexpr (bucket_index == 1) {
			*dst = *src;
		} else if constexpr (bucket_index == fallback_bucket_index) {
			std::memcpy(dst, src, byte_count);
		} else if constexpr (bucket_index > 1) {
			memcpy_runner<1ull << (bucket_index - 1), chunk_copier_type>::impl(dst, src, byte_count);
		}
	}

	template<uint64_t low_index, uint64_t high_index, typename chunk_copier_type = pow2_copier>
	MEMCPY_DECOMP_INLINE void dispatch_buckets(std::byte* __restrict dst, const std::byte* __restrict src, uint64_t byte_count) noexcept {
		if constexpr (low_index == high_index) {
			copy_bucket<low_index, chunk_copier_type>(dst, src, byte_count);
		} else {
			constexpr uint64_t split_index{ (low_index + high_index + 1) / 2 };
			if (byte_count < (1ull << (split_index - 1))) {
				dispatch_buckets<low_index, split_index - 1, chunk_copier_type>(dst, src, byte_count);
			} else {
				dispatch_buckets<split_index, high_index, chunk_copier_type>(dst, src, byte_count);
			}
		}
	}

	template<uint64_t max_bytes> MEMCPY_DECOMP_INLINE void memcpy_decomp_anti_opt_up_to(void* __restrict dst_new, const void* __restrict src_new, uint64_t byte_count) noexcept {
		std::byte* __restrict dst		= static_cast<std::byte*>(dst_new);
		const std::byte* __restrict src = static_cast<const std::byte*>(src_new);
		dispatch_buckets<0, top_bucket_index<max_bytes>, pow2_anti_opt_copier>(dst, src, byte_count);
	}

	MEMCPY_DECOMP_INLINE void memcpy_decomp_anti_opt(void* __restrict dst, const void* __restrict src, uint64_t byte_count) noexcept {
		memcpy_decomp_anti_opt_up_to<std::numeric_limits<uint64_t>::max()>(dst, src, byte_count);
	}

	template<uint64_t size> struct mem_chunk {
		std::byte bytes[size];
	};

	template<uint64_t size> MEMCPY_DECOMP_INLINE void store_chunk(std::byte* dst, const mem_chunk<size>& chunk) noexcept {
		pow2_memcpy::impl<size>(dst, &chunk);
	}

	struct copy_load {
		template<uint64_t size> MEMCPY_DECOMP_INLINE static mem_chunk<size> impl(const std::byte* src) noexcept {
			mem_chunk<size> chunk;
			pow2_memcpy::impl<size>(&chunk, src);
			return chunk;
		}
	};

	struct fill_load {
		template<std::byte value, uint64_t size> MEMCPY_DECOMP_INLINE static mem_chunk<size> impl() noexcept {
			mem_chunk<size> chunk;
			pow2_memset::impl<value, size>(&chunk);
			return chunk;
		}
	};

	template<typename load_op_type, uint64_t chunk_size> struct memop_chunk {
		template<auto... values, typename... arg_types> MEMCPY_DECOMP_INLINE static mem_chunk<chunk_size> load([[maybe_unused]] uint64_t offset, arg_types... args) noexcept {
			return load_op_type::template impl<values..., chunk_size>((args + offset)...);
		}
	};

	template<uint64_t bucket_size, typename load_op_type, typename sequence_type> struct memop_runner_impl;

	template<uint64_t bucket_size, typename load_op_type, uint64_t... indices> struct memop_runner_impl<bucket_size, load_op_type, std::integer_sequence<uint64_t, indices...>> {
		static_assert(std::has_single_bit(bucket_size), "Sorry, but buckets must be a power-of-2 size.");
		static constexpr uint64_t chunk_size{ bucket_size < register_width ? bucket_size : register_width };
		using chunk_type = memop_chunk<load_op_type, chunk_size>;

		template<auto... values, typename... arg_types> MEMCPY_DECOMP_INLINE static void impl(std::byte* dst, uint64_t byte_count, arg_types... args) noexcept {
			const uint64_t tail_offset = byte_count - bucket_size;
			const mem_chunk<chunk_size> head[]{ chunk_type::template load<values...>(indices * chunk_size, args...)... };
			const mem_chunk<chunk_size> tail[]{ chunk_type::template load<values...>(tail_offset + indices * chunk_size, args...)... };
			(store_chunk<chunk_size>(dst + indices * chunk_size, head[indices]), ...);
			(store_chunk<chunk_size>(dst + tail_offset + indices * chunk_size, tail[indices]), ...);
		}
	};

	template<typename load_op_type, uint64_t bucket_size> struct memop_runner {
		static_assert(std::has_single_bit(bucket_size), "Sorry, but buckets must be a power-of-2 size.");
		static constexpr uint64_t chunk_size{ bucket_size < register_width ? bucket_size : register_width };
		static constexpr uint64_t chunk_count{ bucket_size / chunk_size };

		template<auto... values, typename... arg_types> MEMCPY_DECOMP_INLINE static void impl(std::byte* dst, uint64_t byte_count, arg_types... args) noexcept {
			memop_runner_impl<bucket_size, load_op_type, std::make_integer_sequence<uint64_t, chunk_count>>::template impl<values...>(dst, byte_count, args...);
		}
	};

	template<uint64_t bucket_size> using copy_runner = memop_runner<copy_load, bucket_size>;

	template<uint64_t bucket_size> using fill_runner = memop_runner<fill_load, bucket_size>;

	inline constexpr uint64_t small_copy_limit{ 16 };

	struct small_memcpy {
		template<auto... values> MEMCPY_DECOMP_INLINE static void impl(std::byte* __restrict dst, uint64_t byte_count, const std::byte* __restrict src) noexcept {
			if (byte_count >= 4) {
				const uint64_t inner = static_cast<uint64_t>(byte_count >= 8) << 2;
				const uint64_t outer = byte_count - 4;
				pow2_memcpy::impl<4>(dst, src);
				pow2_memcpy::impl<4>(dst + inner, src + inner);
				pow2_memcpy::impl<4>(dst + outer - inner, src + outer - inner);
				pow2_memcpy::impl<4>(dst + outer, src + outer);
			} else if (byte_count != 0) {
				const uint64_t middle = byte_count >> 1;
				const std::byte first = src[0];
				const std::byte mid	  = src[middle];
				const std::byte last  = src[byte_count - 1];
				dst[0]				  = first;
				dst[middle]			  = mid;
				dst[byte_count - 1]	  = last;
			}
		}
	};

	struct small_memset {
		template<std::byte value> MEMCPY_DECOMP_INLINE static void impl(std::byte* __restrict dst, uint64_t byte_count) noexcept {
			if (byte_count >= 8) {
				pow2_memset::impl<value, 8>(dst);
				pow2_memset::impl<value, 8>(dst + byte_count - 8);
			} else if (byte_count >= 4) {
				pow2_memset::impl<value, 4>(dst);
				pow2_memset::impl<value, 4>(dst + byte_count - 4);
			} else if (byte_count >= 2) {
				pow2_memset::impl<value, 2>(dst);
				pow2_memset::impl<value, 2>(dst + byte_count - 2);
			} else if (byte_count != 0) {
				*dst = value;
			}
		}
	};

	inline constexpr uint64_t first_pair_size{ std::bit_floor(small_copy_limit + 1) };
	inline constexpr uint64_t largest_pair_size{ 128 };

	template<uint64_t max_bytes> inline constexpr uint64_t top_pair_size{ std::bit_floor(max_bytes) < largest_pair_size ? std::bit_floor(max_bytes) : largest_pair_size };

	template<uint64_t max_bytes> inline constexpr uint64_t pair_class_count{
		top_pair_size<max_bytes> < first_pair_size ? 0 : static_cast<uint64_t>(std::bit_width(top_pair_size<max_bytes>) - std::bit_width(first_pair_size)) + 1
	};

	struct small_memmove {
		template<auto... values> MEMCPY_DECOMP_INLINE static void impl(std::byte* dst, uint64_t byte_count, const std::byte* src) noexcept {
			if (byte_count >= 8) {
				const mem_chunk<8> head = copy_load::impl<8>(src);
				const mem_chunk<8> tail = copy_load::impl<8>(src + byte_count - 8);
				store_chunk<8>(dst, head);
				store_chunk<8>(dst + byte_count - 8, tail);
			} else if (byte_count >= 4) {
				const mem_chunk<4> head = copy_load::impl<4>(src);
				const mem_chunk<4> tail = copy_load::impl<4>(src + byte_count - 4);
				store_chunk<4>(dst, head);
				store_chunk<4>(dst + byte_count - 4, tail);
			} else if (byte_count != 0) {
				const uint64_t middle = byte_count >> 1;
				const std::byte first = src[0];
				const std::byte mid	  = src[middle];
				const std::byte last  = src[byte_count - 1];
				dst[0]				  = first;
				dst[middle]			  = mid;
				dst[byte_count - 1]	  = last;
			}
		}
	};

	template<template<uint64_t> typename runner_type, typename small_op_type, typename fallback_op_type, typename sequence_type> struct fold_dispatcher;

	template<template<uint64_t> typename runner_type, typename small_op_type, typename fallback_op_type, uint64_t... class_indices>
	struct fold_dispatcher<runner_type, small_op_type, fallback_op_type, std::integer_sequence<uint64_t, class_indices...>> {
		template<uint64_t pair_size, auto... values, typename... arg_types>
		MEMCPY_DECOMP_INLINE static bool try_pair(std::byte* dst, uint64_t byte_count, arg_types... args) noexcept {
			if (byte_count <= pair_size * 2) {
				runner_type<pair_size>::template impl<values...>(dst, byte_count, args...);
				return true;
			}
			return false;
		}

		template<auto... values, typename... arg_types> MEMCPY_DECOMP_INLINE static void impl(std::byte* dst, uint64_t byte_count, arg_types... args) noexcept {
			if (byte_count <= small_copy_limit) {
				small_op_type::template impl<values...>(dst, byte_count, args...);
			} else if (!(try_pair<(first_pair_size << class_indices), values...>(dst, byte_count, args...) || ...)) {
				fallback_op_type::template impl<values...>(dst, byte_count, args...);
			}
		}
	};

	template<uint64_t max_bytes> using memcpy_dispatcher =
		fold_dispatcher<copy_runner, small_memcpy, memcpy_wrapper, std::make_integer_sequence<uint64_t, pair_class_count<max_bytes>>>;

	template<uint64_t max_bytes> using memset_dispatcher =
		fold_dispatcher<fill_runner, small_memset, memset_wrapper, std::make_integer_sequence<uint64_t, pair_class_count<max_bytes>>>;

	template<uint64_t max_bytes> using memmove_dispatcher =
		fold_dispatcher<copy_runner, small_memmove, memmove_wrapper, std::make_integer_sequence<uint64_t, pair_class_count<max_bytes>>>;

	template<uint64_t max_bytes> MEMCPY_DECOMP_INLINE void memcpy_decomp_up_to(void* __restrict dst, const void* __restrict src, uint64_t byte_count) noexcept {
		memcpy_dispatcher<max_bytes>::impl(static_cast<std::byte*>(dst), byte_count, static_cast<const std::byte*>(src));
	}

	MEMCPY_DECOMP_INLINE void memcpy_decomp(void* __restrict dst, const void* __restrict src, uint64_t byte_count) noexcept {
		memcpy_decomp_up_to<std::numeric_limits<uint64_t>::max()>(dst, src, byte_count);
	}

#if BNCH_SWT_HAS_AVX512BW && BNCH_SWT_HAS_BMI2
	inline constexpr uint64_t masked_width{ 64 };

	MEMCPY_DECOMP_INLINE __mmask64 length_mask(uint64_t byte_count) noexcept {
		return _bzhi_u64(~0ull, static_cast<uint32_t>(byte_count));
	}

	struct masked_memset {
		template<std::byte value> MEMCPY_DECOMP_INLINE static void impl(std::byte* dst, uint64_t byte_count) noexcept {
			const __m512i fill{ _mm512_set1_epi8(static_cast<char>(value)) };
			if (byte_count <= masked_width) {
				_mm512_mask_storeu_epi8(dst, length_mask(byte_count), fill);
			} else {
				_mm512_storeu_si512(dst, fill);
				_mm512_mask_storeu_epi8(dst + masked_width, length_mask(byte_count - masked_width), fill);
			}
		}
	};

	template<uint64_t max_bytes> MEMCPY_DECOMP_INLINE bool fits_masked(uint64_t byte_count) noexcept {
		return max_bytes <= masked_width * 2 || byte_count <= masked_width * 2;
	}

	template<std::byte value, uint64_t max_bytes> MEMCPY_DECOMP_INLINE void memset_decomp_up_to(void* __restrict dst, uint64_t byte_count) noexcept {
		if (fits_masked<max_bytes>(byte_count)) {
			masked_memset::impl<value>(static_cast<std::byte*>(dst), byte_count);
		} else {
			memset_dispatcher<max_bytes>::template impl<value>(static_cast<std::byte*>(dst), byte_count);
		}
	}
#else
	template<std::byte value, uint64_t max_bytes> MEMCPY_DECOMP_INLINE void memset_decomp_up_to(void* __restrict dst, uint64_t byte_count) noexcept {
		memset_dispatcher<max_bytes>::template impl<value>(static_cast<std::byte*>(dst), byte_count);
	}
#endif

	template<std::byte value> MEMCPY_DECOMP_INLINE void memset_decomp(void* __restrict dst, uint64_t byte_count) noexcept {
		memset_decomp_up_to<value, std::numeric_limits<uint64_t>::max()>(dst, byte_count);
	}

	template<uint64_t max_bytes> MEMCPY_DECOMP_INLINE void memmove_decomp_up_to(void* dst, const void* src, uint64_t byte_count) noexcept {
		memmove_dispatcher<max_bytes>::impl(static_cast<std::byte*>(dst), byte_count, static_cast<const std::byte*>(src));
	}

	MEMCPY_DECOMP_INLINE void memmove_decomp(void* dst, const void* src, uint64_t byte_count) noexcept {
		memmove_decomp_up_to<std::numeric_limits<uint64_t>::max()>(dst, src, byte_count);
	}

}
