# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to DID NOT CONVERGE | 1470.03 | 0.248376 | 242.427ms | 32790 | 30 | 83747.6 | 21272.3 | 5.52096 | -(Win) | false |
| std_memset | 685.487 | 0.395398 | 521.189ms | 32769 | 384 | 1.24779e+07 | 45590 | 2.13414 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 1464.19 | 2.30933 | 214.65ms | 34779 | 30 | 8.20978e+06 | 22652.7 | 2.88872 | 1(Win) | true |
| std_memset | 640.008 | 1.34009 | 497.398ms | 34772 | 192 | 9.2567e+07 | 51813.5 | 0.409436 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 1665.38 | 1.07323 | 247.663ms | 36810 | 30 | 1.53538e+06 | 21079.2 | 4.4514 | 1(Win) | true |
| std_memset | 744.128 | 0.906655 | 475.979ms | 36811 | 96 | 1.75641e+07 | 47177.5 | 0.0452618 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 2567.6 | 0.914283 | 262.022ms | 65580 | 30 | 1.48791e+06 | 24358.3 | 1.58329 | 1(Win) | true |
| std_memset | 1212.29 | 0.438708 | 536.23ms | 65528 | 30 | 1.53429e+06 | 51548.6 | 0.30823 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to DID NOT CONVERGE | 2062.23 | 4.56042 | 323.233ms | 67711 | 384 | 7.83045e+08 | 31312.8 | 6.95198 | -(Win) | false |
| std_memset | 1240.53 | 0.962845 | 571.581ms | 67634 | 30 | 7.51883e+06 | 51994.6 | 1.26905 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 2668.14 | 0.255141 | 277.849ms | 69823 | 30 | 121636 | 24956.9 | 1.01391 | 1(Win) | true |
| std_memset DID NOT CONVERGE | 1224.96 | 1.1542 | 561.686ms | 69838 | 214 | 8.42783e+07 | 54371.5 | 5.00531 | -(Loss) | false |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 6020.25 | 1.71722 | 219.419ms | 131791 | 214 | 2.75049e+07 | 20877.1 | 0.249458 | 1(Win) | true |
| std_memset | 2160.39 | 1.4142 | 650.075ms | 131870 | 48 | 3.25301e+07 | 58211.9 | 0.167618 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 6318.58 | 0.837048 | 242.449ms | 133088 | 96 | 2.71401e+06 | 20087.2 | 1.60077 | 1(Win) | true |
| std_memset | 2203.34 | 0.389415 | 589.787ms | 133000 | 384 | 1.92974e+07 | 57566.6 | 1.36383 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 6069.86 | 2.02902 | 213.359ms | 135134 | 30 | 5.56761e+06 | 21231.8 | 0.163637 | 1(Win) | true |
| std_memset | 2310.95 | 0.837427 | 637.593ms | 135111 | 48 | 1.04649e+07 | 55757 | 1.08648 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 13329.4 | 0.259948 | 242.453ms | 260921 | 30 | 70647 | 18668.1 | 1.90517 | 1(Win) | true |
| std_memset | 4814.56 | 0.399873 | 525.518ms | 261102 | 384 | 1.64241e+07 | 51719.4 | 1.87748 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 13121.3 | 1.02145 | 203.016ms | 263312 | 96 | 3.66856e+06 | 19138 | 0.698714 | 1(Win) | true |
| std_memset | 5156.75 | 0.384853 | 493.305ms | 263153 | 48 | 1.68381e+06 | 48666.6 | 0.977626 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memset_decomp_up_to | 13025.9 | 1.0081 | 189.621ms | 265659 | 30 | 1.15334e+06 | 19449.9 | 0.490304 | 1(Win) | true |
| std_memset | 5107.64 | 0.513919 | 497.9ms | 265515 | 214 | 1.38911e+07 | 49575.6 | 1.12821 | 2(Loss) | true |
