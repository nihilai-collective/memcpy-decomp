# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2686.09 | 1.35743 | 120.247ms | 32758 | 30 | 747743 | 11630.5 | 0.59913 | 1(Win) | true |
| std_memcpy | 641.12 | 1.09911 | 529.243ms | 32771 | 214 | 6.14314e+07 | 48746.8 | 1.17705 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 0.981762 | 1.78532 | 12535.2ms | 32734 | 30 | 9.66826e+12 | 3.17978e+07 | 6.01928 | -(Loss) | false |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2915.27 | 0.97791 | 142.836ms | 34756 | 48 | 593400 | 11369.8 | 0.211531 | 1(Win) | true |
| std_memcpy | 660.425 | 0.710396 | 531.125ms | 34762 | 214 | 2.7213e+07 | 50197.4 | 1.77198 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 1.26058 | 0.447129 | 12447.6ms | 34780 | 30 | 4.15243e+11 | 2.63123e+07 | 14.3016 | -(Loss) | false |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2766.73 | 0.385476 | 121.874ms | 36796 | 30 | 71711.4 | 12683.4 | 0.573039 | 1(Win) | true |
| std_memcpy DID NOT CONVERGE | 670.358 | 2.21696 | 627.85ms | 36801 | 96 | 1.29327e+08 | 52354.1 | 11.5667 | -(Loss) | false |
| memcpy_decomp_anti_opt | 1.24083 | 1.61792 | 11945.4ms | 36842 | 30 | 6.29646e+12 | 2.83159e+07 | 2.01647 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2977.08 | 0.179467 | 225.123ms | 65673 | 30 | 42763.7 | 21037.4 | 0.954792 | 1(Win) | true |
| std_memcpy | 1135.63 | 0.611504 | 578.163ms | 65568 | 384 | 4.35345e+07 | 55062 | 0.444356 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.23018 | 1.85986 | 12522ms | 65514 | 30 | 8.1446e+12 | 2.80152e+07 | 13.5899 | -(Loss) | false |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 3159.24 | 1.0035 | 205.672ms | 67763 | 30 | 1.26411e+06 | 20455.6 | 0.311897 | 1(Win) | true |
| std_memcpy | 1235.66 | 0.350241 | 537.064ms | 67733 | 214 | 7.17378e+06 | 52275.7 | 0.052985 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.29955 | 0.401903 | 12536.8ms | 67669 | 30 | 3.8164e+11 | 2.80637e+07 | 2.27068 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 3366.62 | 0.189903 | 201.682ms | 69757 | 48 | 67592.5 | 19760.4 | 0.943611 | 1(Win) | true |
| std_memcpy | 1255.89 | 0.433633 | 534.019ms | 69834 | 192 | 1.01527e+07 | 53029.5 | 1.02471 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.00125 | 2.24431 | 13270.5ms | 69771 | 30 | 1.67047e+13 | 3.32487e+07 | 13.8316 | -(Loss) | false |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 7032.28 | 0.52554 | 179.736ms | 131672 | 214 | 1.8846e+06 | 17856.5 | 0.062475 | 1(Win) | true |
| std_memcpy | 2183.87 | 0.565291 | 572.844ms | 131675 | 96 | 1.01431e+07 | 57501.3 | 0.454401 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.78826 | 1.27529 | 20962ms | 131631 | 30 | 9.88986e+12 | 4.50222e+07 | 9.77902 | -(Loss) | false |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 6970.26 | 0.931927 | 192.36ms | 133019 | 192 | 5.5232e+06 | 18199.6 | 0.354231 | 1(Win) | true |
| std_memcpy DID NOT CONVERGE | 1990.18 | 1.99022 | 695.601ms | 133035 | 192 | 3.09065e+08 | 63749.2 | 9.22131 | -(Loss) | false |
| memcpy_decomp_anti_opt | 2.89328 | 1.37738 | 18986.5ms | 133072 | 30 | 1.09501e+13 | 4.38626e+07 | 1.4179 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 7053.92 | 0.433658 | 182.559ms | 135112 | 384 | 2.40965e+06 | 18266.8 | 0.191181 | 1(Win) | true |
| std_memcpy | 2264.73 | 0.531302 | 572.071ms | 135069 | 96 | 8.76657e+06 | 56877.2 | 0.696263 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.71501 | 0.485291 | 20236.8ms | 134978 | 30 | 1.58822e+12 | 4.74124e+07 | 1.8331 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 11795.4 | 2.3176 | 252.127ms | 261114 | 214 | 5.12301e+07 | 21111.4 | 0.126493 | 1(Win) | true |
| std_memcpy | 4626.6 | 0.326113 | 540.507ms | 261162 | 384 | 1.18349e+07 | 53832.9 | 0.376363 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.11009 | 1.01548 | 15373.3ms | 261208 | 30 | 1.98467e+13 | 8.00965e+07 | 0.933819 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 12759.2 | 1.00699 | 195.512ms | 262900 | 48 | 1.87945e+06 | 19650.3 | 1.22017 | 1(Win) | true |
| std_memcpy | 4330.58 | 0.943494 | 533.849ms | 263282 | 96 | 2.87276e+07 | 57979.6 | 0.741493 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.13059 | 1.20494 | 14926.1ms | 262978 | 30 | 2.79538e+13 | 8.01111e+07 | 0.096094 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 12807.1 | 0.405402 | 198.244ms | 265672 | 48 | 308744 | 19783 | 0.281392 | 1(Win) | true |
| std_memcpy | 4780.78 | 0.60253 | 555.235ms | 265503 | 96 | 9.77616e+06 | 52962.7 | 0.0197308 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.95836 | 1.7897 | 14998.5ms | 265275 | 30 | 7.02704e+13 | 8.55156e+07 | 0.0193961 | 3(Loss) | true |
