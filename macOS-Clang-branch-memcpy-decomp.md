# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2681.99 | 0.554718 | 145.761ms | 32775 | 192 | 802459 | 11654.4 | 0.371678 | 1(Win) | true |
| std_memcpy | 660.929 | 0.527645 | 502.183ms | 32773 | 192 | 1.1954e+07 | 47289.5 | 0.526694 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.06606 | 1.18251 | 12614.1ms | 32750 | 30 | 3.60065e+12 | 2.92971e+07 | 4.41941 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2727.07 | 1.42776 | 113.441ms | 34756 | 48 | 1.44554e+06 | 12154.5 | 4.05411 | 1(Win) | true |
| std_memcpy | 668.837 | 1.31258 | 482.974ms | 34773 | 384 | 1.62642e+08 | 49582 | 0.0767731 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.07885 | 0.808055 | 12473.8ms | 34780 | 30 | 1.85158e+12 | 3.07446e+07 | 1.28796 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp DID NOT CONVERGE | 2934.35 | 0.643759 | 137.986ms | 36822 | 96 | 569795 | 11967.4 | 6.6341 | -(Win) | false |
| std_memcpy | 711.046 | 1.12092 | 549.413ms | 36795 | 214 | 6.5485e+07 | 49350.1 | 1.29993 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.20855 | 0.822884 | 12170.8ms | 36815 | 30 | 1.71443e+12 | 2.9051e+07 | 0.373838 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 3230.9 | 0.214893 | 203.899ms | 65673 | 30 | 52057.8 | 19384.7 | 2.18656 | 1(Win) | true |
| std_memcpy | 1186.52 | 0.372014 | 549.28ms | 65541 | 192 | 7.37381e+06 | 52678.8 | 0.885281 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.18969 | 1.57521 | 12488.6ms | 65514 | 30 | 6.06039e+12 | 2.85333e+07 | 4.07464 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 3013.4 | 1.60314 | 208.64ms | 67716 | 30 | 3.54107e+06 | 21430.7 | 3.42553 | 1(Win) | true |
| std_memcpy | 1118.27 | 0.535551 | 557.497ms | 67733 | 214 | 2.04795e+07 | 57763.3 | 0.719476 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.24351 | 1.19506 | 13573.5ms | 67669 | 30 | 3.54503e+12 | 2.87646e+07 | 2.5291 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2808.06 | 5.60584 | 264.983ms | 69849 | 30 | 5.30534e+07 | 23722.2 | 3.21494 | 1(Win) | true |
| std_memcpy | 1134.57 | 7.27407 | 562.574ms | 69827 | 384 | 6.99948e+09 | 58693.5 | 0.0143377 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 1.88845 | 2.81546 | 14288.9ms | 69821 | 30 | 2.95654e+13 | 3.526e+07 | 10.6114 | -(Loss) | false |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 6895.81 | 0.412109 | 180.392ms | 131672 | 214 | 1.20518e+06 | 18209.9 | 0.0492493 | 1(Win) | true |
| std_memcpy | 2184.25 | 0.344828 | 564.32ms | 131741 | 214 | 8.41896e+06 | 57520.1 | 0.129387 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.88191 | 0.903181 | 18903.8ms | 131759 | 30 | 4.65229e+12 | 4.36012e+07 | 4.31491 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 5979.71 | 3.49513 | 225.018ms | 133046 | 96 | 5.28007e+07 | 21218.8 | 1.3855 | 1(Win) | true |
| std_memcpy | 2018.68 | 1.55552 | 612.578ms | 133035 | 214 | 2.04532e+08 | 62848.9 | 2.49208 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.56299 | 1.99259 | 19498.6ms | 133110 | 30 | 2.92202e+13 | 4.95294e+07 | 0.962841 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 7118.16 | 0.588747 | 186.475ms | 135112 | 384 | 4.36155e+06 | 18102 | 0.621803 | 1(Win) | true |
| std_memcpy | 2296.69 | 0.290703 | 560.889ms | 135157 | 192 | 5.11059e+06 | 56122.4 | 0.203802 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.87849 | 1.1561 | 21792.1ms | 134978 | 30 | 8.01874e+12 | 4.47197e+07 | 1.05072 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 11565 | 1.26938 | 243.677ms | 260927 | 30 | 2.23797e+06 | 21516.7 | 0.686654 | 1(Win) | true |
| std_memcpy | 4204.94 | 1.30231 | 570.896ms | 261128 | 192 | 1.14214e+08 | 59223.5 | 0.020583 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.0646 | 1.23257 | 15158.6ms | 261208 | 30 | 3.01142e+13 | 8.12854e+07 | 3.17301 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 11420.3 | 1.77721 | 221.935ms | 263127 | 384 | 5.85578e+07 | 21973 | 0.870914 | 1(Win) | true |
| std_memcpy | 4442.18 | 1.78349 | 644.339ms | 263272 | 48 | 4.87751e+07 | 56520.9 | 0.0123052 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.90274 | 1.26087 | 15440.2ms | 262978 | 30 | 3.56027e+13 | 8.63995e+07 | 2.4265 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 11369.2 | 1.77585 | 227.975ms | 265600 | 30 | 4.69601e+06 | 22279.1 | 2.07563 | 1(Win) | true |
| std_memcpy | 4271.87 | 1.85208 | 579.428ms | 265503 | 96 | 1.15689e+08 | 59272.2 | 0.343745 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.89141 | 0.52379 | 15729.8ms | 265275 | 30 | 6.30097e+12 | 8.74955e+07 | 6.28094 | -(Loss) | false |
