# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2786.14 | 0.361799 | 111.266ms | 32769 | 214 | 352424 | 11216.5 | 0.594122 | 1(Win) | true |
| std_memcpy | 667.809 | 0.321836 | 510.863ms | 32770 | 384 | 8.71058e+06 | 46797.5 | 0.177535 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 1.0815 | 0.476213 | 11949.4ms | 32794 | 30 | 5.68919e+11 | 2.89177e+07 | 8.88083 | -(Loss) | false |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3004.27 | 0.494773 | 108.095ms | 34764 | 192 | 572386 | 11035.4 | 0.727723 | 1(Win) | true |
| std_memcpy | 665.557 | 1.31428 | 493.793ms | 34771 | 192 | 8.23266e+07 | 49823.1 | 0.502344 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 1.16985 | 2.40474 | 11912.4ms | 34764 | 30 | 1.39336e+13 | 2.83403e+07 | 8.44372 | -(Loss) | false |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2389.72 | 2.19712 | 170.559ms | 36811 | 384 | 4.00028e+07 | 14690.1 | 2.30889 | 1(Win) | true |
| std_memcpy | 682.546 | 1.34802 | 509.047ms | 36781 | 214 | 1.02707e+08 | 51392.1 | 1.6842 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.19282 | 1.30881 | 12199.5ms | 36817 | 30 | 4.45264e+12 | 2.94354e+07 | 3.5444 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3061.96 | 0.260975 | 203.504ms | 65610 | 30 | 85321.7 | 20434.8 | 2.63332 | 1(Win) | true |
| std_memcpy | 1187.75 | 0.40858 | 531.686ms | 65554 | 192 | 8.8799e+06 | 52635.2 | 0.422492 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.05375 | 1.27129 | 12585.9ms | 65544 | 30 | 4.49136e+12 | 3.04357e+07 | 5.80729 | -(Loss) | false |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3127.63 | 0.258425 | 222.383ms | 67782 | 30 | 85583.7 | 20668.1 | 2.31783 | 1(Win) | true |
| std_memcpy | 1236.37 | 1.07325 | 514.253ms | 67767 | 30 | 9.44194e+06 | 52272.2 | 0.457606 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.03454 | 1.31848 | 12907.5ms | 67737 | 30 | 5.25764e+12 | 3.17512e+07 | 13.6847 | -(Loss) | false |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3221.45 | 0.621205 | 231.445ms | 69800 | 192 | 3.16354e+06 | 20663.4 | 0.206988 | 1(Win) | true |
| std_memcpy | 1251.1 | 0.944733 | 555.996ms | 69863 | 48 | 1.21498e+07 | 53254.4 | 0.528812 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.08197 | 0.356422 | 13289.1ms | 69842 | 30 | 3.90062e+11 | 3.1992e+07 | 1.61551 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 5535.99 | 1.79686 | 216.976ms | 131744 | 384 | 6.38599e+07 | 22695.2 | 2.39039 | 1(Win) | true |
| std_memcpy | 2183.69 | 0.34178 | 582.827ms | 131681 | 192 | 7.41747e+06 | 57508.2 | 0.450011 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.76851 | 1.35866 | 19476.1ms | 131758 | 30 | 1.14079e+13 | 4.53869e+07 | 1.87131 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 6317.62 | 3.15948 | 205.745ms | 133022 | 96 | 3.86404e+07 | 20080.3 | 0.440746 | 1(Win) | true |
| std_memcpy | 2005.53 | 2.91954 | 629.385ms | 133032 | 30 | 1.0233e+08 | 63259.7 | 0.215609 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.81765 | 1.31066 | 19713.7ms | 133062 | 30 | 1.04529e+13 | 4.50369e+07 | 2.43106 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 6651.14 | 0.68422 | 195.658ms | 135108 | 214 | 3.75988e+06 | 19372.5 | 0.613921 | 1(Win) | true |
| std_memcpy | 1976.77 | 2.37129 | 639.445ms | 135135 | 192 | 4.58878e+08 | 65194.9 | 0.134073 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.53414 | 1.13521 | 20950.2ms | 135015 | 30 | 9.98107e+12 | 5.08104e+07 | 9.24132 | -(Loss) | false |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 11911.9 | 1.65021 | 210.013ms | 260977 | 48 | 5.70644e+06 | 20894 | 0.0782733 | 1(Win) | true |
| std_memcpy | 4714.84 | 0.378054 | 533.01ms | 261135 | 214 | 8.5333e+06 | 52819.9 | 0.0871685 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.83782 | 1.14005 | 15260.2ms | 261311 | 30 | 3.00688e+13 | 8.78158e+07 | 2.70875 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 12915.5 | 0.31528 | 194.751ms | 263146 | 384 | 1.4411e+06 | 19430.6 | 0.301226 | 1(Win) | true |
| std_memcpy | 4688.49 | 0.381195 | 539.508ms | 263185 | 192 | 7.99563e+06 | 53533.9 | 0.520917 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.92275 | 0.730035 | 15301.9ms | 263114 | 30 | 1.17846e+13 | 8.58525e+07 | 0.0729271 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 12736.7 | 0.423188 | 192.069ms | 265630 | 192 | 1.36021e+06 | 19889.3 | 0.337396 | 1(Win) | true |
| std_memcpy | 4790.63 | 0.285759 | 520.93ms | 265606 | 384 | 8.76643e+06 | 52874.4 | 0.0235677 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.77751 | 2.06135 | 15831.8ms | 265185 | 30 | 1.05683e+14 | 9.10525e+07 | 4.80979 | 3(Loss) | true |
