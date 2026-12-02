# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2281.77 | 0.541057 | 140.232ms | 32768 | 384 | 2.10844e+06 | 13695.3 | 0.258663 | 1(Win) | true |
| std_memcpy | 568.185 | 0.989149 | 551.703ms | 32767 | 96 | 2.84104e+07 | 54997.3 | 1.84691 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.07077 | 0.601728 | 12111.5ms | 32768 | 30 | 9.25188e+11 | 2.91846e+07 | 0.111408 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2574.06 | 2.63836 | 195.561ms | 34750 | 48 | 5.53837e+06 | 12874.7 | 0.650434 | 1(Win) | true |
| std_memcpy | 610.408 | 0.428265 | 537.588ms | 34766 | 214 | 1.15803e+07 | 54317.5 | 0.873316 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.10891 | 2.28143 | 13417.6ms | 34778 | 30 | 1.39687e+13 | 2.99096e+07 | 2.29162 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2641.66 | 0.519385 | 134.214ms | 36824 | 214 | 1.02025e+06 | 13294.1 | 1.74386 | 1(Win) | true |
| std_memcpy | 678.711 | 1.22781 | 505.532ms | 36822 | 192 | 7.74844e+07 | 51740 | 0.916658 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.10477 | 3.39225 | 11757.6ms | 36817 | 30 | 3.48697e+13 | 3.17816e+07 | 0.838678 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2834.18 | 0.507662 | 251.776ms | 65543 | 192 | 2.40686e+06 | 22054.7 | 0.187765 | 1(Win) | true |
| std_memcpy | 1071.21 | 2.39728 | 787.24ms | 65544 | 48 | 9.39268e+07 | 58352 | 3.03036 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.25556 | 2.41301 | 12136.4ms | 65583 | 30 | 1.34313e+13 | 2.77293e+07 | 1.07315 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2751.68 | 2.04344 | 288.899ms | 67709 | 96 | 2.20748e+07 | 23466.7 | 0.755668 | 1(Win) | true |
| std_memcpy DID NOT CONVERGE | 938.339 | 2.71503 | 769.078ms | 67743 | 214 | 7.47768e+08 | 68849.6 | 22.4905 | -(Loss) | false |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.23149 | 2.41232 | 13919.6ms | 67737 | 30 | 1.46302e+13 | 2.89487e+07 | 20.3508 | -(Loss) | false |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2732.1 | 1.71303 | 261.424ms | 69795 | 30 | 5.22518e+06 | 24362.7 | 0.105189 | 1(Win) | true |
| std_memcpy | 1149.13 | 1.4478 | 681.204ms | 69765 | 30 | 2.10804e+07 | 57898.7 | 0.220588 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.32212 | 0.486135 | 12849.9ms | 69842 | 30 | 5.8331e+11 | 2.86835e+07 | 0.018627 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 5439.93 | 0.828472 | 224.027ms | 131744 | 384 | 1.40592e+07 | 23096 | 0.434858 | 1(Win) | true |
| std_memcpy | 2201.4 | 0.383042 | 674.232ms | 131798 | 30 | 1.43494e+06 | 57096.5 | 0.283159 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.90201 | 0.416734 | 18073ms | 131774 | 30 | 9.7702e+11 | 4.33044e+07 | 0.744356 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 5880.53 | 1.05199 | 209.157ms | 133058 | 48 | 2.47352e+06 | 21578.7 | 0.0692521 | 1(Win) | true |
| std_memcpy | 2029.65 | 0.874099 | 606.922ms | 133038 | 192 | 5.73233e+07 | 62510.7 | 0.299847 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.74053 | 1.09976 | 18079.5ms | 133062 | 30 | 7.77972e+12 | 4.63043e+07 | 2.00863 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to DID NOT CONVERGE | 6017.46 | 0.485649 | 238.474ms | 135254 | 30 | 325119 | 21435.7 | 7.20355 | -(Win) | false |
| std_memcpy DID NOT CONVERGE | 2075.39 | 1.53425 | 651.084ms | 135064 | 96 | 8.70453e+07 | 62064 | 6.34959 | -(Loss) | false |
| memcpy_decomp_anti_opt_up_to | 2.62916 | 1.35215 | 22034.8ms | 135052 | 30 | 1.31625e+13 | 4.89874e+07 | 2.66454 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 11447.4 | 1.144 | 231.797ms | 260888 | 30 | 1.85467e+06 | 21734.4 | 1.83926 | 1(Win) | true |
| std_memcpy | 4235.14 | 1.31988 | 589.594ms | 261081 | 192 | 1.15608e+08 | 58790.7 | 2.35619 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.09573 | 1.1284 | 13997.9ms | 261311 | 30 | 2.47533e+13 | 8.04998e+07 | 2.2123 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 10626.8 | 1.60626 | 264.474ms | 263297 | 30 | 4.32153e+06 | 23628.8 | 0.288081 | 1(Win) | true |
| std_memcpy | 4858.43 | 0.431267 | 535.405ms | 263052 | 30 | 1.48767e+06 | 51635.2 | 0.11555 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 3.10019 | 1.32736 | 14378.1ms | 263114 | 30 | 3.46265e+13 | 8.09387e+07 | 7.06804 | -(Loss) | false |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 10808.6 | 0.636159 | 218.612ms | 265630 | 192 | 4.26824e+06 | 23437.3 | 0.385356 | 1(Win) | true |
| std_memcpy | 5033.64 | 0.588986 | 497.051ms | 265555 | 96 | 8.42993e+06 | 50312 | 0.0371156 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 3.05525 | 1.28513 | 13565.6ms | 265185 | 30 | 3.39485e+13 | 8.27754e+07 | 14.1954 | -(Loss) | false |
