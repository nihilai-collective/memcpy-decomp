# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3434.25 | 0.355215 | 89.8619ms | 32765 | 384 | 401104 | 9098.54 | 0.300567 | 0.718913 | 1(Win) | true |
| std_memcpy | 1211.93 | 0.244496 | 255.844ms | 32771 | 214 | 850689 | 25787.3 | 0.164953 | 2.04078 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.32177 | 0.286318 | 12151.5ms | 32770 | 48 | 7.1295e+10 | 1.34605e+07 | 0.630467 | 1066.35 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3635.45 | 0.310964 | 90.3119ms | 34765 | 384 | 308837 | 9119.86 | 0.536958 | 0.678984 | 1(Win) | true |
| std_memcpy | 1201.66 | 0.211963 | 272.62ms | 34771 | 214 | 732172 | 27595.6 | 0.56566 | 2.05839 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.39683 | 0.243722 | 12405.7ms | 34767 | 48 | 5.45612e+10 | 1.38333e+07 | 0.930584 | 1032.95 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3296.03 | 0.368116 | 106.454ms | 36821 | 192 | 295310 | 10653.8 | 0.092458 | 0.749319 | 1(Win) | true |
| std_memcpy | 1210.02 | 0.775608 | 291.73ms | 36839 | 30 | 1.5214e+06 | 29034.8 | 0.375831 | 2.04414 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.43278 | 1.13155 | 12804.7ms | 36818 | 48 | 1.28026e+12 | 1.4433e+07 | 1.93149 | 1017.68 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3160.1 | 0.348635 | 195.333ms | 65560 | 214 | 1.0182e+06 | 19785.1 | 0.358139 | 0.782378 | 1(Win) | true |
| std_memcpy | 2181.24 | 0.596894 | 275.264ms | 65509 | 30 | 876818 | 28641.6 | 0.0990582 | 1.134 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.3023 | 0.114588 | 13070.6ms | 65546 | 48 | 1.33049e+10 | 1.45294e+07 | 0.418991 | 575.461 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3248.16 | 0.230855 | 192.686ms | 67728 | 384 | 809234 | 19885.3 | 0.597622 | 0.761164 | 1(Win) | true |
| std_memcpy | 2198.41 | 0.212128 | 292.263ms | 67726 | 214 | 831184 | 29379.5 | 0.14388 | 1.12515 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.46905 | 0.17326 | 13054ms | 67729 | 30 | 1.88124e+10 | 1.44532e+07 | 0.953656 | 553.991 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3284.51 | 0.27993 | 198.402ms | 69789 | 192 | 617783 | 20263.7 | 0.0886731 | 0.75277 | 1(Win) | true |
| std_memcpy | 2247.57 | 0.160571 | 292.103ms | 69829 | 384 | 869177 | 29629.3 | 0.502026 | 1.10057 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.5943 | 0.122979 | 12879.2ms | 69817 | 30 | 9.52938e+09 | 1.44924e+07 | 2.31557 | 538.886 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 6292.07 | 0.257336 | 190.913ms | 131687 | 214 | 564565 | 19959.5 | 0.336825 | 0.392944 | 1(Win) | true |
| std_memcpy | 4323.07 | 0.239798 | 287.914ms | 131803 | 30 | 145841 | 29075.9 | 0.0379322 | 0.572209 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 8.97987 | 0.229407 | 13040.9ms | 131819 | 30 | 3.09423e+10 | 1.39994e+07 | 0.427227 | 275.706 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 6409.94 | 0.283631 | 194.994ms | 133053 | 214 | 674623 | 19795.6 | 0.0031118 | 0.385718 | 1(Win) | true |
| std_memcpy | 4179.1 | 0.38051 | 299.615ms | 133056 | 48 | 640735 | 30363.6 | 0.918096 | 0.59188 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 8.69306 | 0.161639 | 12965ms | 133127 | 30 | 1.67186e+10 | 1.46048e+07 | 0.298515 | 284.802 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 5991.72 | 0.269779 | 212.146ms | 135137 | 214 | 720566 | 21509.1 | 0.232129 | 0.412681 | 1(Win) | true |
| std_memcpy | 4168.75 | 0.6331 | 297.853ms | 135063 | 30 | 1.14796e+06 | 30897.9 | 0.037773 | 0.593378 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 8.97392 | 0.274672 | 13275.8ms | 135166 | 48 | 7.47212e+10 | 1.43644e+07 | 1.96242 | 275.889 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 12303.2 | 0.289372 | 199.106ms | 261171 | 192 | 658917 | 20244.5 | 0.0391414 | 0.200966 | 1(Win) | true |
| std_memcpy | 8018.79 | 0.187927 | 305.599ms | 261116 | 384 | 1.30785e+06 | 31054.5 | 0.0698469 | 0.308483 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 16.9892 | 0.157264 | 13155.3ms | 260989 | 30 | 1.59249e+10 | 1.46504e+07 | 0.967153 | 145.728 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 12407 | 0.213196 | 198.304ms | 263178 | 384 | 714256 | 20229.4 | 0.00534208 | 0.199277 | 1(Win) | true |
| std_memcpy | 8014.17 | 0.222522 | 307.143ms | 263187 | 384 | 1.86504e+06 | 31318.8 | 0.400494 | 0.308659 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 17.0159 | 0.127805 | 13248.3ms | 262883 | 30 | 1.06374e+10 | 1.47336e+07 | 1.21989 | 145.5 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 12421.4 | 0.195689 | 199.833ms | 265550 | 384 | 611251 | 20388.1 | 0.243829 | 0.199049 | 1(Win) | true |
| std_memcpy | 8099.16 | 0.692541 | 297.059ms | 265285 | 48 | 2.24636e+06 | 31237.3 | 0.176466 | 0.305412 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 17.5361 | 0.317318 | 13010.6ms | 265755 | 48 | 1.00955e+11 | 1.44527e+07 | 0.179626 | 141.183 | 3(Loss) | true |
