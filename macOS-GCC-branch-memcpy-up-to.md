# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2465.43 | 1.36059 | 137.223ms | 32769 | 214 | 6.36513e+06 | 12675.6 | 4.65314 | 1(Win) | true |
| std_memcpy | 632.087 | 0.822407 | 493.253ms | 32767 | 96 | 1.58692e+07 | 49437.3 | 0.427952 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 1.20893 | 1.34047 | 11698ms | 32768 | 30 | 3.60189e+12 | 2.58493e+07 | 7.22606 | -(Loss) | false |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2837.08 | 0.326561 | 128.863ms | 34763 | 384 | 559166 | 11685.3 | 0.114233 | 1(Win) | true |
| std_memcpy | 704.282 | 0.613625 | 512.015ms | 34761 | 30 | 2.50272e+06 | 47069.9 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.18638 | 0.52603 | 11804.9ms | 34764 | 30 | 6.4828e+11 | 2.79454e+07 | 2.40625 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2626.61 | 0.820063 | 130.551ms | 36818 | 96 | 1.15371e+06 | 13368 | 1.51883 | 1(Win) | true |
| std_memcpy | 658.492 | 2.05992 | 542.853ms | 36829 | 48 | 5.79463e+07 | 53338.7 | 1.34746 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.2233 | 0.980886 | 11755.7ms | 36818 | 30 | 2.37802e+12 | 2.87031e+07 | 0.788837 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2806.73 | 0.809879 | 243.465ms | 65572 | 96 | 3.12566e+06 | 22280 | 0.155354 | 1(Win) | true |
| std_memcpy | 966.457 | 1.46781 | 697.446ms | 65572 | 214 | 1.9303e+08 | 64704.6 | 2.58955 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.94949 | 2.51011 | 12722.4ms | 65583 | 30 | 1.9456e+13 | 3.20829e+07 | 1.73806 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2361.43 | 2.35371 | 264.101ms | 67731 | 192 | 7.95842e+07 | 27353.3 | 3.36054 | 1(Win) | true |
| std_memcpy | 964.287 | 1.16373 | 660.276ms | 67745 | 384 | 2.3344e+08 | 66999.3 | 0.821629 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.37328 | 1.10919 | 12468.8ms | 67731 | 30 | 2.73406e+12 | 2.72168e+07 | 4.89797 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2726.77 | 1.62107 | 259.037ms | 69830 | 214 | 3.35438e+07 | 24422.9 | 4.62545 | 1(Win) | true |
| std_memcpy | 1239.35 | 0.28004 | 531.905ms | 69824 | 192 | 4.34673e+06 | 53729.3 | 0.0223392 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.23367 | 1.00811 | 12831.2ms | 69842 | 30 | 2.71102e+12 | 2.98194e+07 | 1.09053 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 5239.96 | 1.92151 | 240.364ms | 131751 | 192 | 4.07602e+07 | 23978.7 | 1.79118 | 1(Win) | true |
| std_memcpy | 1877.44 | 1.35996 | 653.605ms | 131681 | 192 | 1.5888e+08 | 66889.3 | 1.39664 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.94392 | 1.02173 | 18255.9ms | 131758 | 30 | 5.70558e+12 | 4.26826e+07 | 14.4473 | -(Loss) | false |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 6033.72 | 0.51716 | 216.188ms | 133006 | 192 | 2.26948e+06 | 21022.7 | 0.573843 | 1(Win) | true |
| std_memcpy | 2181.61 | 0.206733 | 575.698ms | 133051 | 214 | 3.09396e+06 | 58162.2 | 0.868825 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.56883 | 2.50908 | 18752.9ms | 133062 | 30 | 4.60884e+13 | 4.93993e+07 | 4.25898 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 5984.21 | 0.572834 | 233.843ms | 135103 | 192 | 2.92061e+06 | 21530.7 | 0.0371701 | 1(Win) | true |
| std_memcpy | 2209.69 | 0.336589 | 589.548ms | 135135 | 192 | 7.39904e+06 | 58322.7 | 0.3441 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.10936 | 0.347601 | 19120.1ms | 135015 | 30 | 6.21594e+11 | 4.14107e+07 | 0.540255 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 11588.4 | 0.785795 | 238.422ms | 260977 | 48 | 1.36716e+06 | 21477.3 | 3.67872 | 1(Win) | true |
| std_memcpy | 4124.66 | 1.29237 | 588.747ms | 261081 | 192 | 1.16856e+08 | 60365.3 | 0.409151 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.49871 | 2.33365 | 15151.1ms | 261311 | 30 | 1.62508e+14 | 9.97336e+07 | 30.3635 | -(Loss) | false |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 10394.7 | 0.72489 | 263.371ms | 263214 | 214 | 6.55774e+06 | 24148.9 | 1.05058 | 1(Win) | true |
| std_memcpy | 3527.55 | 2.72761 | 647.15ms | 263174 | 96 | 3.61556e+08 | 71149.3 | 1.71165 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 3.31982 | 0.45823 | 14194.3ms | 263114 | 30 | 3.59871e+12 | 7.5584e+07 | 13.2985 | -(Loss) | false |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 10557.8 | 1.68641 | 246.119ms | 265647 | 30 | 4.91264e+06 | 23995.7 | 0.1068 | 1(Win) | true |
| std_memcpy | 4638.29 | 0.619225 | 582.108ms | 265384 | 48 | 5.4799e+06 | 54565.3 | 0.303922 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.55927 | 2.98704 | 15595ms | 265185 | 30 | 2.61378e+14 | 9.88172e+07 | 21.4403 | -(Loss) | false |
