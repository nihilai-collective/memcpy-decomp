# memcpy-decomp
Decomposing memcpy, memset and memmove into constexpr-known power-of-2 operations.

memcpy-decomp is a collection of functions where, instead of allowing a single runtime-defined length to pass through and result in an actual memcpy function call with overhead, we decompose it into a number of "overlapping" memcpy calls with compile-time known lengths, that end up in asm as simple load/mov-type instructions.

Also, `memset` and `memmove` run on the same "decomposition" method as memcpy, and each is benchmarked head-to-head against its standard library counterpart.

### Why
memcpy-decomp was a random side-thought that resulted in us showing up to Claude and saying: "Hey buddy, wanna help me test a theory I've got?" And we banged it out.

For any length from *N* to 2*N* bytes, where *N* is a power of two, we copy *N* bytes from the front and *N* bytes ending at the last byte, so the middle can get written twice with the same values. It is okay because of the amount of overhead that you save by copying a few extra bytes via a simple mov-type asm operation, as opposed to the function call overhead of an explicit call to `memcpy`.

The pair runner loads every chunk so that we have them locally in registers. If we did not do this in memmove, you would wind up calling memcpy on overlapping regions of memory, which is UB in C++.

| length | memcpy | memmove | memset | memset (AVX-512BW) |
|---|---|---|---|---|
| 0 | nothing | nothing | nothing | one masked store |
| 1-3 | first, middle and last byte | first, middle and last byte, all loaded first | front and back stores | one masked store |
| 4-16 | four overlapping 4-byte copies | head and tail, both loaded first | front and back stores | one masked store |
| 17-32 | 16-byte head and tail pair | 16-byte head and tail pair | 16-byte head and tail pair | one masked store |
| 33-64 | 32-byte head and tail pair | 32-byte head and tail pair | 32-byte head and tail pair | one masked store |
| 65-128 | 64-byte head and tail pair | 64-byte head and tail pair | 64-byte head and tail pair | one full store, one masked store |
| 129-256 | 128-byte head and tail pair | 128-byte head and tail pair | 128-byte head and tail pair | 128-byte head and tail pair |
| 257+ | `std::memcpy` | `std::memmove` | `std::memset` | `std::memset` |

### memset and memmove
`memset` takes its fill byte as a template argument (`memset_decomp<std::byte{ 0x20 }>(dst, n)`). It is to ensure that the fill byte is never possibly spilled to the stack, and is kept in registers. With AVX-512BW, `memset` is one masked store up to 64 bytes, and one full store plus one masked store from 65 to 128. We used to have a masked copy for `memcpy` and `memmove` too, but it went because it seemed to slow down our actual production code in Jsonifier.

### Usage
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

The register width and the masked `memset` path are chosen by BenchmarkSuite's CPU detection, not by compiler flags.

Here's a few benchmarks on a few common operating system/compiler platforms. Although feel free to try it out on more and let me know if you do/what scores you get! Cheers!. Also I will add some instructions for building below.

### The Libraries
- [memcpy-decomp](https://github.com/nihilai-collective/memcpy-decomp)
- std::memcpy
- std::memset
- std::memmove

### Correctness
Every benchmark run starts by testing every length from 0 to 300 at every alignment from 0 to 31, with guard bytes around the buffer, and memmove at overlapping offsets from 0 to 63. Before each benchmark, every contender's output is also compared byte-for-byte with the standard function's.

### Benchmark Methodology
Throughput is measured in mebibytes copied per second (MiB/s), against the standard function with a runtime length on identical hardware. Every timed iteration performs 4,096 copies at varied alignments.

The lengths are random, to avoid having the branch predictor "learn" the inputs and produce falsely inflated results. All stages run the same twelve ranges: 1-15, 1-16, 1-17, 1-31, 1-32, 1-33, 1-63, 1-64, 1-65, 1-127, 1-128 and 1-129 bytes. The exact offsets and length table are in the [benchmark code](./memcpy-decomp.cpp).

The memmove stages move within a single buffer, and every move longer than 4 bytes overlaps.

- **memcpy_decomp**: Unbounded variant, carrying every pair class plus the `std::memcpy` fallback on every call.
- **memcpy_decomp_up_to\<N\>**: Bounded variant, with *N* set to the range's maximum, so only the pair classes that range can reach are compiled in.
- **memcpy_decomp_anti_opt and memcpy_decomp_anti_opt_up_to\<N\>**: We just wanted to see how hilariously bad we could make a memcpy function and compare it to our actual high-performance version. Every chunk copy is forced out of line and repeated 32 times behind a mutex, a condition variable, a time-seeded RNG and three heap allocations.

We run a number of epochs, where we double the number of measured iterations per epoch until we either hit the maximum number of iterations or the max time duration. We then take this collection of epochs and sample the one with the lowest RSE plus mean shift from the previous epoch, and only count it as converged if both RSE and mean convergence hit a desired value. Then we use Welch's t-test to determine whether or not this test was a tie between one or more contenders.

Results that did not converge still count in the rankings. CPU caches are evicted before each contender's run.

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
