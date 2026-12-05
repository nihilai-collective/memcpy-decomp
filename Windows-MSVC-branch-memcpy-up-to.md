# memcpy Decomposition
Performance profiling of functions (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (INTEL(R) XEON(R) PLATINUM 8573C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 1920.88 | 0.125234 | 162.614ms | 32785 | 96 | 39890.4 | 16277.1 | 0.178868 | 1.13748 | 1(Win) | true |
| std_memcpy | 606.988 | 0.469938 | 507.087ms | 32767 | 214 | 1.25261e+07 | 51482.7 | 0.00424504 | 3.60855 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 0.602489 | 0.0807819 | 21959ms | 32771 | 30 | 5.26768e+10 | 5.18722e+07 | 0.0263602 | 3640.64 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 1988.37 | 0.785963 | 162.158ms | 34773 | 384 | 6.59827e+06 | 16678.1 | 0.118809 | 1.09805 | 1(Win) | true |
| std_memcpy | 663.484 | 0.494241 | 488.144ms | 34763 | 384 | 2.34193e+07 | 49966.9 | 0.00781706 | 3.30182 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 0.627981 | 0.783273 | 22026.9ms | 34750 | 30 | 5.12594e+12 | 5.27731e+07 | 0.310811 | 3492.85 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 2028.27 | 0.486594 | 167.336ms | 36822 | 30 | 212920 | 17313.3 | 0.153787 | 1.07763 | 1(Win) | true |
| std_memcpy | 657.772 | 0.42257 | 520.945ms | 36808 | 384 | 1.95286e+07 | 53366.9 | 0.242132 | 3.33043 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 0.670202 | 0.0986933 | 22141.8ms | 36752 | 30 | 7.9918e+10 | 5.22967e+07 | 1.33643 | 3272.81 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 2124.24 | 0.405498 | 291.608ms | 65531 | 214 | 3.04565e+06 | 29420.1 | 0.381674 | 1.03034 | 1(Win) | true |
| std_memcpy | 1348.59 | 0.43127 | 455.199ms | 65570 | 384 | 1.53561e+07 | 46368.8 | 0.31437 | 1.62425 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.16375 | 0.0674687 | 22676.1ms | 65472 | 30 | 3.93116e+10 | 5.36534e+07 | 1.76781 | 1884.8 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 2067.7 | 0.554768 | 305.42ms | 67727 | 214 | 6.42667e+06 | 31237.4 | 0.0803417 | 1.05861 | 1(Win) | true |
| std_memcpy | 1441.46 | 0.473387 | 439.801ms | 67714 | 214 | 9.62484e+06 | 44799.5 | 0.0829366 | 1.51997 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.19358 | 0.447609 | 22761.1ms | 67734 | 30 | 1.76048e+12 | 5.41198e+07 | 0.459412 | 1837.71 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 2244.47 | 0.390104 | 292.785ms | 69835 | 384 | 5.14532e+06 | 29672.9 | 0.181118 | 0.975372 | 1(Win) | true |
| std_memcpy | 1510.84 | 0.224923 | 449.193ms | 69843 | 30 | 294989 | 44086.7 | 0.331575 | 1.4498 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.22937 | 0.465972 | 22840ms | 69834 | 30 | 1.91166e+12 | 5.41733e+07 | 0.260059 | 1784.2 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4066.01 | 1.26379 | 298.396ms | 131755 | 214 | 3.26407e+07 | 30902.8 | 1.03341 | 0.537968 | 1(Win) | true |
| std_memcpy | 2887.28 | 0.519026 | 424.819ms | 131751 | 384 | 1.95903e+07 | 43517.7 | 0.639775 | 0.758549 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.28363 | 0.564952 | 23110.6ms | 131723 | 30 | 2.89745e+12 | 5.50092e+07 | 0.643475 | 960.508 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4083.92 | 0.731623 | 304.784ms | 132997 | 214 | 1.10489e+07 | 31057.5 | 1.77652 | 0.535834 | 1(Win) | true |
| std_memcpy | 3049.29 | 0.796494 | 403.451ms | 133022 | 96 | 1.05411e+07 | 41603.1 | 0.212373 | 0.718538 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.26842 | 1.00321 | 23195ms | 132988 | 30 | 9.43808e+12 | 5.59099e+07 | 1.08735 | 966.95 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4337.81 | 0.874287 | 295.493ms | 135113 | 214 | 1.44335e+07 | 29704.7 | 0.059601 | 0.504694 | 1(Win) | true |
| std_memcpy | 3121.15 | 0.473664 | 405.386ms | 135097 | 384 | 1.46802e+07 | 41279.2 | 0.358306 | 0.701804 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.36092 | 0.0774996 | 23132.7ms | 135163 | 30 | 5.37128e+10 | 5.45983e+07 | 1.92733 | 929.066 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 8133.4 | 0.700803 | 299.285ms | 261119 | 214 | 9.85233e+06 | 30617.3 | 0.511569 | 0.269111 | 1(Win) | true |
| std_memcpy | 5036.53 | 0.466949 | 486.004ms | 261100 | 214 | 1.14052e+07 | 49439.7 | 0.401585 | 0.43515 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.48597 | 0.622676 | 10006ms | 261029 | 30 | 3.58188e+12 | 5.54923e+07 | 0.719493 | 488.957 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 8474.26 | 0.596547 | 289.135ms | 263152 | 214 | 6.67899e+06 | 29614.5 | 0.233243 | 0.258254 | 1(Win) | true |
| std_memcpy | 4845.27 | 0.465253 | 506.846ms | 263137 | 384 | 2.22966e+07 | 51792.2 | 0.393737 | 0.452315 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.44662 | 0.983927 | 10098.4ms | 262845 | 30 | 9.2297e+12 | 5.63729e+07 | 0.704508 | 493.284 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 8493.36 | 0.234558 | 298.241ms | 265367 | 30 | 146540 | 29796.7 | 1.59621 | 0.257636 | 1(Win) | true |
| std_memcpy | 4967.89 | 0.812454 | 491.034ms | 265724 | 48 | 8.24436e+06 | 51010.4 | 0.917469 | 0.441118 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.45288 | 0.879115 | 10183.7ms | 265385 | 30 | 7.49e+12 | 5.68375e+07 | 1.39818 | 492.59 | 3(Loss) | true |
