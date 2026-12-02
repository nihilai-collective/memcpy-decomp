# memcpy Decomposition
Performance profiling of functions (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (AMD EPYC 9V74 80-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3190.13 | 0.626555 | 96.5523ms | 32765 | 384 | 1.44624e+06 | 9794.79 | 0.106462 | 0.773894 | 1(Win) | true |
| std_memcpy | 858.685 | 0.45344 | 357.17ms | 32771 | 214 | 5.82848e+06 | 36395.8 | 0.22507 | 2.88053 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 0.890998 | 0.816063 | 14713.2ms | 32734 | 30 | 2.45258e+12 | 3.5037e+07 | 0.0965568 | 2778.76 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3376.16 | 0.605369 | 96.7516ms | 34765 | 384 | 1.35713e+06 | 9820.31 | 0.158856 | 0.731158 | 1(Win) | true |
| std_memcpy | 946.42 | 0.970726 | 342.985ms | 34775 | 48 | 5.55397e+06 | 35041.7 | 0.656776 | 2.61357 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 0.95093 | 0.148455 | 14843.1ms | 34780 | 30 | 8.04399e+10 | 3.48804e+07 | 0.0151875 | 2603.63 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3615.07 | 0.86699 | 95.3772ms | 36826 | 214 | 1.51818e+06 | 9714.95 | 0.116528 | 0.68292 | 1(Win) | true |
| std_memcpy | 1019.47 | 0.336234 | 341.65ms | 36820 | 48 | 643790 | 34443.8 | 0.259411 | 2.42679 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 0.999484 | 0.623423 | 14913.8ms | 36815 | 30 | 1.43876e+12 | 3.51278e+07 | 0.186626 | 2477.15 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4775.86 | 0.460858 | 138.258ms | 65556 | 214 | 778879 | 13090.7 | 1.08207 | 0.517355 | 1(Win) | true |
| std_memcpy | 2376.06 | 0.410604 | 265.308ms | 65581 | 214 | 2.49975e+06 | 26322 | 0.225718 | 1.04091 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.73888 | 0.505325 | 15171ms | 65589 | 30 | 9.91246e+11 | 3.59716e+07 | 0.279798 | 1423.83 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 5165.21 | 0.555341 | 132.247ms | 67727 | 214 | 1.032e+06 | 12504.7 | 0.848781 | 0.47829 | 1(Win) | true |
| std_memcpy | 2365.31 | 0.725429 | 272.849ms | 67733 | 214 | 8.39897e+06 | 27309.3 | 0.456829 | 1.04571 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.76388 | 1.34173 | 15294.2ms | 67730 | 30 | 7.24232e+12 | 3.66195e+07 | 0.331035 | 1403.65 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4519.14 | 0.934953 | 151.718ms | 69833 | 214 | 4.06262e+06 | 14736.9 | 0.0251625 | 0.546708 | 1(Win) | true |
| std_memcpy | 2524.44 | 0.407501 | 262.398ms | 69827 | 384 | 4.43713e+06 | 26378.9 | 0.331588 | 0.979584 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.80949 | 1.41491 | 15369.4ms | 69771 | 30 | 8.12126e+12 | 3.67724e+07 | 4.64511 | 1368.28 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 9644.14 | 0.675895 | 136.621ms | 131672 | 214 | 1.65742e+06 | 13020.6 | 0.0840246 | 0.256205 | 1(Win) | true |
| std_memcpy | 5218.2 | 0.426928 | 241.623ms | 131773 | 384 | 4.05934e+06 | 24082.8 | 0.757641 | 0.473868 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.39201 | 0.770861 | 15551.9ms | 131759 | 30 | 2.44635e+12 | 3.70444e+07 | 0.1299 | 729.914 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 9417.14 | 0.436332 | 142.746ms | 133060 | 384 | 1.32747e+06 | 13475 | 1.87363 | 0.26233 | 1(Win) | true |
| std_memcpy | 5401.38 | 0.56879 | 235.061ms | 133035 | 214 | 3.81978e+06 | 23488.8 | 0.0698708 | 0.457697 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.41964 | 0.993335 | 15529.1ms | 133072 | 30 | 4.07683e+12 | 3.71112e+07 | 0.31493 | 724.015 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 9747.35 | 1.71951 | 142.368ms | 135112 | 384 | 1.98406e+07 | 13219.3 | 1.40238 | 0.253452 | 1(Win) | true |
| std_memcpy | 5271.71 | 0.68762 | 243.351ms | 135106 | 384 | 1.0846e+07 | 24441.1 | 1.08567 | 0.469104 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.50194 | 0.573134 | 15621.2ms | 134978 | 30 | 1.3315e+12 | 3.67582e+07 | 0.23553 | 706.999 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 16850.5 | 0.975346 | 154.92ms | 261114 | 214 | 4.44595e+06 | 14778 | 0.0851054 | 0.146611 | 1(Win) | true |
| std_memcpy | 6927.65 | 0.366171 | 352.465ms | 261162 | 384 | 6.65498e+06 | 35952.1 | 1.19034 | 0.357064 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 6.16148 | 1.07401 | 16685.2ms | 261172 | 30 | 5.65481e+12 | 4.04242e+07 | 2.17437 | 401.829 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 14454.5 | 0.469044 | 182.98ms | 263165 | 192 | 1.27344e+06 | 17363 | 2.91514 | 0.170983 | 1(Win) | true |
| std_memcpy | 6754.67 | 0.424422 | 371.6ms | 263229 | 48 | 1.19425e+06 | 37164.6 | 0.131001 | 0.366159 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 6.32831 | 1.70389 | 17220.8ms | 263333 | 30 | 1.37164e+13 | 3.96842e+07 | 0.314528 | 391.238 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 13139.2 | 0.179838 | 170.482ms | 265767 | 30 | 36103.4 | 19290 | 4.86602 | 0.188271 | 1(Win) | true |
| std_memcpy | 5545.92 | 0.101891 | 362.866ms | 265217 | 30 | 64781.6 | 45606.7 | 1.18446 | 0.446092 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 6.75531 | 0.238337 | 15894.6ms | 265636 | 30 | 2.39655e+11 | 3.75008e+07 | 0.0403295 | 366.508 | 3(Loss) | true |
