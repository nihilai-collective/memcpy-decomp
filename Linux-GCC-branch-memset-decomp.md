# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 8132.68 | 0.0890349 | 38.3388ms | 32759 | 30 | 350.948 | 3841.5 | 0.104884 | 0.302408 | 1(Win) | true |
| std_memset | 4490.5 | 0.12015 | 70.2504ms | 32752 | 48 | 3352.54 | 6955.73 | 0.116853 | 0.549352 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 8427.56 | 0.592683 | 38.9044ms | 34770 | 214 | 116379 | 3934.66 | 1.40657 | 0.291798 | 1(Win) | true |
| std_memset | 4659.1 | 0.594092 | 69.5004ms | 34771 | 384 | 686531 | 7117.22 | 0.476239 | 0.529427 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 8738.31 | 0.0726485 | 39.7512ms | 36787 | 48 | 408.339 | 4014.79 | 0.0317475 | 0.281384 | 1(Win) | true |
| std_memset | 4900.76 | 0.115444 | 70.5005ms | 36795 | 30 | 2049.8 | 7160.17 | 0.30215 | 0.503326 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 16117.2 | 0.0585359 | 38.2931ms | 65545 | 96 | 494.787 | 3878.39 | 0.0743421 | 0.152572 | 1(Win) | true |
| std_memset | 8838.17 | 0.175149 | 69.9469ms | 65586 | 30 | 4609.31 | 7077 | 0.203063 | 0.279082 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 16276 | 0.0740091 | 39.5587ms | 67692 | 30 | 258.506 | 3966.33 | 0.0252058 | 0.151025 | 1(Win) | true |
| std_memset | 8472.69 | 0.127866 | 73.6821ms | 67700 | 30 | 2848.17 | 7620.2 | 0.707969 | 0.291083 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 16323.9 | 0.0714375 | 40.0319ms | 69805 | 30 | 254.626 | 4078.17 | 0.00899178 | 0.150635 | 1(Win) | true |
| std_memset | 9775.32 | 0.114796 | 68.118ms | 69839 | 48 | 2936.46 | 6813.42 | 0.418248 | 0.252308 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 30705.6 | 0.075997 | 40.5023ms | 131854 | 30 | 290.579 | 4095.2 | 0.139381 | 0.0800843 | 1(Win) | true |
| std_memset | 18041.7 | 0.651692 | 69.4587ms | 131686 | 30 | 61734.5 | 6960.83 | 0.554234 | 0.136719 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 31428.5 | 0.088108 | 40.744ms | 133078 | 48 | 607.631 | 4038.17 | 0.20016 | 0.0782347 | 1(Win) | true |
| std_memset | 16136.1 | 0.493964 | 77.0369ms | 133061 | 192 | 289735 | 7864.21 | 0.020535 | 0.15291 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 28890.6 | 0.181687 | 43.9383ms | 135044 | 30 | 1967.91 | 4457.77 | 0.0680924 | 0.0851549 | 1(Win) | true |
| std_memset | 15474.3 | 0.18902 | 81.8447ms | 135018 | 48 | 11874.6 | 8321.1 | 0.0794295 | 0.159469 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 15166.4 | 0.384134 | 159.724ms | 261119 | 96 | 381900 | 16419.4 | 0.130519 | 0.162973 | 1(Win) | true |
| std_memset | 11935.8 | 0.187199 | 206.935ms | 261099 | 384 | 585659 | 20861.9 | 0.544149 | 0.207158 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 15208.9 | 0.228972 | 159.55ms | 263690 | 30 | 43000.7 | 16534.7 | 0.122823 | 0.162519 | 1(Win) | true |
| std_memset | 11878.6 | 0.302174 | 204.926ms | 263149 | 192 | 782505 | 21126.9 | 0.504658 | 0.208157 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 14992.2 | 0.323605 | 164.762ms | 265625 | 384 | 1.14808e+06 | 16896.8 | 0.132952 | 0.164877 | 1(Win) | true |
| std_memset | 12065.5 | 0.242719 | 207.39ms | 265334 | 30 | 77736.2 | 20972.3 | 0.935271 | 0.204942 | 2(Loss) | true |
