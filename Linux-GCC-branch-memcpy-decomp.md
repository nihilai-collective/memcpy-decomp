# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3266.62 | 0.397513 | 96.2555ms | 32770 | 214 | 309515 | 9567.15 | 0.16391 | 0.755778 | 1(Win) | true |
| std_memcpy | 1149.25 | 0.1743 | 265.806ms | 32769 | 384 | 862614 | 27192.3 | 0.059268 | 2.15214 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.16764 | 1.20464 | 12634.3ms | 32750 | 30 | 9.03817e+11 | 1.44086e+07 | 1.73896 | 1142.17 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3593.65 | 0.355072 | 90.832ms | 34765 | 384 | 412086 | 9225.95 | 0.406414 | 0.686936 | 1(Win) | true |
| std_memcpy | 1190.56 | 0.280622 | 275.213ms | 34766 | 384 | 2.34516e+06 | 27848.3 | 0.735911 | 2.07755 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.37443 | 0.203166 | 12628.8ms | 34767 | 48 | 3.86321e+10 | 1.39638e+07 | 0.448755 | 1042.69 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3108.21 | 0.270826 | 111.314ms | 36806 | 384 | 359186 | 11292.9 | 0.0947983 | 0.794651 | 1(Win) | true |
| std_memcpy | 1238.06 | 0.239397 | 278.143ms | 36822 | 384 | 1.77048e+06 | 28363.6 | 0.114476 | 1.99787 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.47539 | 0.171819 | 12625.6ms | 36818 | 48 | 2.85114e+10 | 1.41846e+07 | 0.18039 | 1000.17 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3100.25 | 0.518892 | 196.554ms | 65568 | 96 | 1.05151e+06 | 20169.4 | 1.21277 | 0.797525 | 1(Win) | true |
| std_memcpy | 2134.37 | 0.175848 | 288.362ms | 65545 | 384 | 1.01846e+06 | 29286.6 | 0.151867 | 1.1589 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.39517 | 0.233553 | 12921.9ms | 65589 | 30 | 3.31437e+10 | 1.42316e+07 | 0.0123857 | 563.3 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3162.55 | 0.278015 | 198.428ms | 67742 | 192 | 619271 | 20427.8 | 0.0832525 | 0.781757 | 1(Win) | true |
| std_memcpy | 2211.92 | 0.543003 | 295.024ms | 67722 | 48 | 1.20661e+06 | 29198.5 | 0.316698 | 1.11823 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.59146 | 0.21975 | 13037.8ms | 67694 | 48 | 4.58248e+10 | 1.40605e+07 | 1.2438 | 539.219 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3381.17 | 0.550601 | 196.059ms | 69824 | 48 | 564414 | 19694.3 | 0.204821 | 0.731271 | 1(Win) | true |
| std_memcpy | 2132.46 | 0.181912 | 306.772ms | 69829 | 384 | 1.23926e+06 | 31228.7 | 0.367073 | 1.15999 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.60536 | 0.146893 | 13029.5ms | 69785 | 48 | 2.16293e+10 | 1.44511e+07 | 0.157902 | 537.592 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 6261.91 | 0.215378 | 197.452ms | 131744 | 384 | 717099 | 20064.2 | 0.288722 | 0.394839 | 1(Win) | true |
| std_memcpy | 4195.19 | 0.228668 | 292.942ms | 131764 | 214 | 1.00395e+06 | 29953.3 | 0.175394 | 0.589624 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 8.55593 | 0.208251 | 13213.7ms | 131699 | 30 | 2.80363e+10 | 1.46796e+07 | 0.279919 | 289.367 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 6613.05 | 0.243928 | 188.588ms | 133044 | 192 | 420545 | 19186.4 | 0.0941621 | 0.373862 | 1(Win) | true |
| std_memcpy | 4144.81 | 0.171957 | 301.114ms | 133030 | 384 | 1.0638e+06 | 30608.7 | 0.0809128 | 0.596799 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 8.91299 | 0.339068 | 12884ms | 133109 | 30 | 6.99622e+10 | 1.42424e+07 | 0.476872 | 277.775 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 6176.15 | 0.217189 | 205.11ms | 135111 | 384 | 788419 | 20862.9 | 0.151815 | 0.400369 | 1(Win) | true |
| std_memcpy | 4307.1 | 0.831202 | 289.817ms | 134989 | 30 | 1.85166e+06 | 29889.1 | 0.0582927 | 0.574338 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 8.99483 | 0.595729 | 13184.5ms | 134992 | 30 | 2.18097e+11 | 1.43125e+07 | 1.2861 | 275.247 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 11775.2 | 0.225612 | 221.537ms | 261106 | 384 | 874080 | 21147 | 0.816383 | 0.209978 | 1(Win) | true |
| std_memcpy | 7750.7 | 0.320797 | 313.135ms | 261222 | 214 | 2.27517e+06 | 32141.7 | 0.844431 | 0.319156 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 16.8954 | 0.233746 | 13117.5ms | 260989 | 30 | 3.55725e+10 | 1.47317e+07 | 0.402917 | 146.537 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 11831.8 | 0.274378 | 204.6ms | 263167 | 192 | 650366 | 21211.9 | 0.438432 | 0.208966 | 1(Win) | true |
| std_memcpy | 8069.59 | 0.269748 | 304.247ms | 263181 | 192 | 1.35152e+06 | 31103 | 0.280567 | 0.306535 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 17.2581 | 0.291418 | 13169.5ms | 262883 | 30 | 5.37639e+10 | 1.45268e+07 | 0.416573 | 143.457 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 12174.1 | 0.257428 | 204.882ms | 265550 | 384 | 1.1012e+06 | 20802.3 | 0.809535 | 0.203094 | 1(Win) | true |
| std_memcpy | 8081.03 | 0.160286 | 308.857ms | 265662 | 384 | 969728 | 31351.8 | 0.113841 | 0.306105 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 16.7263 | 0.0915901 | 13319.9ms | 265174 | 30 | 5.75284e+09 | 1.51193e+07 | 0.945885 | 148.019 | 3(Loss) | true |
