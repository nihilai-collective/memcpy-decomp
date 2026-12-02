# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3146.16 | 1.16056 | 95.7866ms | 32765 | 96 | 1.27546e+06 | 9931.88 | 0.442873 | 0.784787 | 1(Win) | true |
| std_memcpy | 1156.44 | 0.173352 | 267.598ms | 32774 | 384 | 842950 | 27027.5 | 0.0625418 | 2.13876 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.29228 | 0.403876 | 12269.8ms | 32762 | 30 | 9.09108e+10 | 1.36301e+07 | 0.0691417 | 1080.06 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3746.33 | 0.297595 | 88.3214ms | 34770 | 384 | 266432 | 8851.19 | 0.120483 | 0.658938 | 1(Win) | true |
| std_memcpy | 1239.68 | 0.22988 | 262.159ms | 34768 | 384 | 1.45171e+06 | 26746.9 | 0.0557033 | 1.99524 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.32945 | 1.61605 | 12627.1ms | 34748 | 48 | 2.53683e+12 | 1.42256e+07 | 0.293309 | 1062.83 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3247.21 | 0.314848 | 105.833ms | 36814 | 214 | 247986 | 10812 | 0.13872 | 0.76061 | 1(Win) | true |
| std_memcpy | 1272.16 | 0.250927 | 267.552ms | 36815 | 192 | 920781 | 27598.2 | 0.248215 | 1.94431 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.48812 | 0.22767 | 12662ms | 36792 | 48 | 4.94799e+10 | 1.41022e+07 | 1.53532 | 995.052 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3088.84 | 0.338042 | 197.456ms | 65549 | 214 | 1.00161e+06 | 20238.2 | 0.265125 | 0.800438 | 1(Win) | true |
| std_memcpy | 2171.39 | 0.232185 | 285.635ms | 65562 | 192 | 858221 | 28794.9 | 0.29301 | 1.13913 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.2564 | 0.272491 | 13205.5ms | 65572 | 30 | 4.80814e+10 | 1.46918e+07 | 0.225948 | 581.667 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3183.6 | 0.198558 | 199.691ms | 67749 | 384 | 623553 | 20294.8 | 0.0748649 | 0.776623 | 1(Win) | true |
| std_memcpy | 2174.79 | 0.244217 | 291.038ms | 67724 | 192 | 1.00996e+06 | 29697.9 | 0.0856684 | 1.13738 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.42379 | 0.236575 | 13209ms | 67712 | 48 | 5.7243e+10 | 1.45973e+07 | 0.200301 | 559.657 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3219.15 | 0.265317 | 203.817ms | 69825 | 214 | 644599 | 20685.8 | 0.0384977 | 0.768072 | 1(Win) | true |
| std_memcpy | 2208.58 | 0.172124 | 292.17ms | 69769 | 30 | 80669.7 | 30126.8 | 0.0707513 | 1.11997 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.56968 | 0.179009 | 13209.6ms | 69811 | 30 | 2.04053e+10 | 1.45693e+07 | 0.300897 | 541.79 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6303.61 | 0.211897 | 197.054ms | 131739 | 384 | 684910 | 19930.8 | 0.327456 | 0.39222 | 1(Win) | true |
| std_memcpy | 4080.62 | 0.345828 | 298.599ms | 131667 | 96 | 1.08716e+06 | 30771.6 | 0.131754 | 0.60618 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 8.57448 | 0.130184 | 13341.2ms | 131718 | 30 | 1.0912e+10 | 1.465e+07 | 0.290237 | 288.741 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6415.53 | 0.231715 | 194.784ms | 133025 | 384 | 806191 | 19774.2 | 0.0784812 | 0.38538 | 1(Win) | true |
| std_memcpy | 4135.44 | 0.161651 | 303.186ms | 133049 | 384 | 944634 | 30682.4 | 0.157887 | 0.598154 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 8.59648 | 0.120246 | 13243.3ms | 133068 | 30 | 9.45298e+09 | 1.47623e+07 | 0.262741 | 288.002 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6468.24 | 0.260267 | 196.334ms | 135151 | 214 | 575598 | 19926.6 | 0.24759 | 0.382253 | 1(Win) | true |
| std_memcpy | 4192.83 | 0.221929 | 317.479ms | 135115 | 384 | 1.7863e+06 | 30732.5 | 0.340338 | 0.589975 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 8.83152 | 0.221063 | 13262.2ms | 135276 | 30 | 3.12842e+10 | 1.46079e+07 | 0.0348265 | 280.337 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 12059.7 | 0.201612 | 203.799ms | 261148 | 384 | 665684 | 20651.5 | 0.178283 | 0.205027 | 1(Win) | true |
| std_memcpy | 7879.93 | 0.57815 | 306.358ms | 261107 | 30 | 1.00137e+06 | 31600.7 | 0.0402783 | 0.313926 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 17.0088 | 0.159975 | 13207.8ms | 261121 | 30 | 1.64574e+10 | 1.46409e+07 | 0.0436067 | 145.56 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 12291.6 | 0.477092 | 200.288ms | 263081 | 192 | 1.82081e+06 | 20411.8 | 0.0378295 | 0.201152 | 1(Win) | true |
| std_memcpy | 8036.9 | 0.369847 | 304.858ms | 263151 | 96 | 1.28041e+06 | 31226 | 0.267653 | 0.307784 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 17.0883 | 0.299582 | 13158.4ms | 262964 | 30 | 5.79896e+10 | 1.46757e+07 | 0.078061 | 144.883 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 12467.9 | 0.278539 | 199.191ms | 265734 | 214 | 685948 | 20326 | 0.513311 | 0.198307 | 1(Win) | true |
| std_memcpy | 8248.17 | 0.383429 | 297.13ms | 265502 | 96 | 1.33003e+06 | 30698 | 0.813381 | 0.299893 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 17.2824 | 0.974291 | 13340.5ms | 265398 | 30 | 6.1078e+11 | 1.46451e+07 | 0.382477 | 143.256 | 3(Loss) | true |
