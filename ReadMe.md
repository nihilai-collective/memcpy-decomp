# memcpy-decomp
Decomposing memcpy, memset and memmove into constexpr-known power-of-2 operations.

A runtime-length `memcpy` is turned into a handful of overlapping copies whose sizes are all compile-time powers of two, so each one lowers to plain register loads and stores instead of a call into the C runtime. `memset` and `memmove` get the same treatment, and all three run on one shared engine: the same code Jsonifier ships.

1. **Small lengths, almost no dispatch.** With AVX-512BW, every length from 0 to 64 is a single masked load plus a single masked store, with the mask built from the length. Masked-off bytes are never touched, so reads near a page boundary stay safe. Without AVX-512, lengths 4 to 16 are four overlapping 4-byte copies (`[0,4)`, `[i,i+4)`, `[n-4-i,n-i)` and `[n-4,n)`, with `i = 4` once `n >= 8`, picked without a branch), and lengths 1 to 3 are three byte copies (first, middle, last).
2. **Pair classes.** Each class `N` copies an `N`-byte head and an `N`-byte tail, which covers every length in `[N, 2N]`. Classes wider than the target's vector register are split into register-width chunks. The classes are expanded as a `||` fold expression, so on AVX-512 everything from 65 to 256 bytes is at most two compares.
3. **Fallback.** Anything past 256 bytes goes to `std::memcpy`.

The pair-class runner loads every head and tail chunk into registers before it stores any of them. Each operation only supplies a load op that says where a chunk comes from: `copy_load` reads it from the source, and `fill_load` builds it from a compile-time fill byte. Because every load lands before the first store, overlapping buffers are safe, so memcpy and memmove share the same runner and differ only in their small path and fallback.

| length | AVX-512BW | without AVX-512 |
|---|---|---|
| 0 | one masked copy | nothing |
| 1-3 | one masked copy | first, middle and last byte |
| 4-16 | one masked copy | four overlapping 4-byte copies |
| 17-32 | one masked copy | pair class 16 |
| 33-64 | one masked copy | pair class 32 |
| 65-128 | pair class 64 | pair class 64 |
| 129-256 | pair class 128 | pair class 128 |
| 257+ | `std::memcpy` | `std::memcpy` |

`memcpy_decomp_up_to<max_bytes>` takes a compile-time upper bound on the length and trims the fold to the classes that bound can reach.

### memset and memmove
- **memset_decomp** takes its fill byte as a template argument, so every fixed-size store is an immediate. Every byte gets the same value, so without AVX-512 its small path is one store anchored at the front and one at the back, in 8, 4, 2 or 1 byte steps, and with AVX-512BW it is one masked store. Anything past 256 bytes goes to `std::memset`.
- **memmove_decomp** reuses the copy runner unchanged. Its small path loads the head and tail before writing either (and on AVX-512BW the masked load completes before the masked store), so source and destination may overlap in either direction. Anything past 256 bytes goes to `std::memmove`.

The header includes `<benchmarksuite>` for its CPU and compiler detection macros, so BenchmarkSuite has to be on the include path when you use it in your own project.

```cpp
#include "memcpy-decomp.hpp"

memcpy_decomp::memcpy_decomp(dst, src, length);
memcpy_decomp::memcpy_decomp_up_to<64>(dst, src, length);
memcpy_decomp::memset_decomp<std::byte{ 0x20 }>(dst, length);
memcpy_decomp::memset_decomp_up_to<std::byte{ 0x20 }, 64>(dst, length);
memcpy_decomp::memmove_decomp(dst + 1, dst, length);
memcpy_decomp::memmove_decomp_up_to<64>(dst + 1, dst, length);
```

The path is chosen by BenchmarkSuite's CPU detection (`BNCH_SWT_HAS_AVX512BW`), not by compiler flags, so any compiler on an AVX-512BW machine takes the masked copy, MSVC included. CPUs without it, and every macOS ARM runner, take the branch-free quad and pair classes; their numbers are in the per-platform results below.

Here's a few benchmarks on a few common operating system/compiler platforms. Although feel free to try it out on more and let me know if you do/what scores you get! Cheers!. Also I will add some instructions for building below.

### The Libraries
- [memcpy-decomp](https://github.com/nihilai-collective/memcpy-decomp)
- std::memcpy
- std::memset
- std::memmove

The memset stages fill each destination with a compile-time constant byte. The memmove stages move within a single buffer, from `dst + (length & 15)` to `dst + 8`, so the source lands before, on or after the destination depending on the length and every move overlaps.

### By OS/Compiler:
----
#### Note:
Examples of some of the data that was used in these tests is available [here](./example-data)

#### Linux/Clang:
----
![Linux/Clang](https://img.shields.io/github/actions/workflow/status/nihilai-collective/memcpy-decomp/Benchmark.yml?style=plastic&logo=linux&logoColor=green&label=Clang&labelColor=pewter&color=blue&branch=benchmarking-newer)

- [memcpy_decomp and memcpy_decomp_anti_opt vs std::memcpy](./Linux-Clang-branch-memcpy-decomp.md)
- [memcpy_decomp_up_to and memcpy_decomp_anti_opt_up_to vs std::memcpy](./Linux-Clang-branch-memcpy-up-to.md)
- [memset_decomp vs std::memset](./Linux-Clang-branch-memset-decomp.md)
- [memset_decomp_up_to vs std::memset](./Linux-Clang-branch-memset-up-to.md)
- [memmove_decomp vs std::memmove](./Linux-Clang-branch-memmove-decomp.md)
- [memmove_decomp_up_to vs std::memmove](./Linux-Clang-branch-memmove-up-to.md)

#### Linux/GCC:
----
![Linux/GCC](https://img.shields.io/github/actions/workflow/status/nihilai-collective/memcpy-decomp/Benchmark.yml?style=plastic&logo=linux&logoColor=green&label=GCC&labelColor=pewter&color=blue&branch=benchmarking-newer)

- [memcpy_decomp and memcpy_decomp_anti_opt vs std::memcpy](./Linux-GCC-branch-memcpy-decomp.md)
- [memcpy_decomp_up_to and memcpy_decomp_anti_opt_up_to vs std::memcpy](./Linux-GCC-branch-memcpy-up-to.md)
- [memset_decomp vs std::memset](./Linux-GCC-branch-memset-decomp.md)
- [memset_decomp_up_to vs std::memset](./Linux-GCC-branch-memset-up-to.md)
- [memmove_decomp vs std::memmove](./Linux-GCC-branch-memmove-decomp.md)
- [memmove_decomp_up_to vs std::memmove](./Linux-GCC-branch-memmove-up-to.md)

#### Windows/MSVC:
----
![Windows/MSVC](https://img.shields.io/github/actions/workflow/status/nihilai-collective/memcpy-decomp/Benchmark.yml?style=plastic&logo=Microsoft&logoColor=green&label=MSVC&labelColor=pewter&color=blue&branch=benchmarking-newer)

- [memcpy_decomp and memcpy_decomp_anti_opt vs std::memcpy](./Windows-MSVC-branch-memcpy-decomp.md)
- [memcpy_decomp_up_to and memcpy_decomp_anti_opt_up_to vs std::memcpy](./Windows-MSVC-branch-memcpy-up-to.md)
- [memset_decomp vs std::memset](./Windows-MSVC-branch-memset-decomp.md)
- [memset_decomp_up_to vs std::memset](./Windows-MSVC-branch-memset-up-to.md)
- [memmove_decomp vs std::memmove](./Windows-MSVC-branch-memmove-decomp.md)
- [memmove_decomp_up_to vs std::memmove](./Windows-MSVC-branch-memmove-up-to.md)

#### macOS/Clang:
----
![macOS/Clang](https://img.shields.io/github/actions/workflow/status/nihilai-collective/memcpy-decomp/Benchmark.yml?style=plastic&logo=apple&logoColor=green&label=Clang&labelColor=pewter&color=blue&branch=benchmarking-newer)

- [memcpy_decomp and memcpy_decomp_anti_opt vs std::memcpy](./macOS-Clang-branch-memcpy-decomp.md)
- [memcpy_decomp_up_to and memcpy_decomp_anti_opt_up_to vs std::memcpy](./macOS-Clang-branch-memcpy-up-to.md)
- [memset_decomp vs std::memset](./macOS-Clang-branch-memset-decomp.md)
- [memset_decomp_up_to vs std::memset](./macOS-Clang-branch-memset-up-to.md)
- [memmove_decomp vs std::memmove](./macOS-Clang-branch-memmove-decomp.md)
- [memmove_decomp_up_to vs std::memmove](./macOS-Clang-branch-memmove-up-to.md)

#### macOS/GCC:
----
![macOS/GCC](https://img.shields.io/github/actions/workflow/status/nihilai-collective/memcpy-decomp/Benchmark.yml?style=plastic&logo=apple&logoColor=green&label=GCC&labelColor=pewter&color=blue&branch=benchmarking-newer)

- [memcpy_decomp and memcpy_decomp_anti_opt vs std::memcpy](./macOS-GCC-branch-memcpy-decomp.md)
- [memcpy_decomp_up_to and memcpy_decomp_anti_opt_up_to vs std::memcpy](./macOS-GCC-branch-memcpy-up-to.md)
- [memset_decomp vs std::memset](./macOS-GCC-branch-memset-decomp.md)
- [memset_decomp_up_to vs std::memset](./macOS-GCC-branch-memset-up-to.md)
- [memmove_decomp vs std::memmove](./macOS-GCC-branch-memmove-decomp.md)
- [memmove_decomp_up_to vs std::memmove](./macOS-GCC-branch-memmove-up-to.md)

### Pre-requisites:
---
1. CMake 3.31 or later.
2. A C++20 compliant compiler.
3. Python3 and Seaborn for generating the graphs.

### Build Instructions:
---
1. Clone the repo.
2. Cd into the repo's folder and enter `cmake -S . -B ./Build -DCMAKE_BUILD_TYPE=RELEASE_OR_DEBUG -DCMAKE_CXX_COMPILER=PATH_TO_COMPILER_EXECUTABLE` (NOTE: Optionally set a manual installation path by setting `-DCMAKE_INSTALL_PREFIX=CUSTOM_INSTALLATION_PATH`)
3. Then enter `cmake --build ./Build --config=RELEASE_OR_DEBUG`
4. Then enter `cmake --install ./Build`
5. Run the executable from wherever it was installed to!

#### Note:
These benchmarks were executed using the CPU benchmark library [benchmarksuite](https://github.com/nihilai-collective/benchmarksuite)

> *"Anytime someone comes to you with one benchmark? They have gamed that benchmark."*  
> — Matt Kulukundis, CppCon 2017: "Designing a Fast, Efficient, Cache-friendly Hash Table, Step by Step"
