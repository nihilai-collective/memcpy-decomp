# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1608.83 | 0.287349 | 195.281ms | 32770 | 214 | 666734 | 19425 | 0.520698 | 1.53678 | 1(Win) | true |
| std_memmove | 1205.33 | 0.176345 | 256.058ms | 32775 | 384 | 803036 | 25932.2 | 0.706513 | 2.05198 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1747.31 | 0.203491 | 197.668ms | 34792 | 30 | 44795.4 | 18989.4 | 0.0738463 | 1.41502 | 1(Win) | true |
| std_memmove | 1187.9 | 0.639231 | 268.414ms | 34765 | 96 | 3.05573e+06 | 27910.3 | 0.158925 | 2.08213 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1651.24 | 0.293187 | 210.133ms | 36824 | 214 | 832029 | 21267.6 | 0.396301 | 1.49744 | 1(Win) | true |
| std_memmove | 1262.5 | 0.229265 | 272.936ms | 36789 | 214 | 868674 | 27789.7 | 0.0287608 | 1.95912 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 2671.29 | 0.249489 | 231.983ms | 65535 | 214 | 729162 | 23396.7 | 0.377903 | 0.925751 | 1(Win) | true |
| std_memmove | 2122.57 | 0.228406 | 282.502ms | 65579 | 30 | 135876 | 29464.8 | 0.273475 | 1.16536 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 2609.2 | 0.46237 | 240.091ms | 67699 | 30 | 392694 | 24744.4 | 0.0311278 | 0.947824 | 1(Win) | true |
| std_memmove | 2236.08 | 0.163736 | 286.681ms | 67718 | 384 | 858723 | 28881.3 | 0.120967 | 1.10617 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 2838.14 | 0.244001 | 230.552ms | 69796 | 214 | 700805 | 23453.1 | 0.182061 | 0.871346 | 1(Win) | true |
| std_memmove | 2287.85 | 0.368078 | 285.369ms | 69831 | 384 | 4.40815e+06 | 29108.7 | 0.363293 | 1.08116 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 5772.02 | 0.293708 | 212.965ms | 131743 | 192 | 784749 | 21767.1 | 0.304301 | 0.428395 | 1(Win) | true |
| std_memmove | 4240.55 | 0.203005 | 289.273ms | 131700 | 384 | 1.38825e+06 | 29618.4 | 0.422688 | 0.583299 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 6188.75 | 0.244924 | 202.033ms | 133044 | 214 | 539583 | 20501.8 | 0.0297387 | 0.399519 | 1(Win) | true |
| std_memmove | 4278.87 | 0.195677 | 290.045ms | 133023 | 384 | 1.29244e+06 | 29648.2 | 0.0170284 | 0.578083 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 5838.9 | 0.222833 | 216.861ms | 135092 | 384 | 928299 | 22064.7 | 0.0804394 | 0.423494 | 1(Win) | true |
| std_memmove | 4290.23 | 0.394347 | 292.616ms | 135115 | 214 | 3.00203e+06 | 30034.6 | 0.30125 | 0.576545 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 12397.9 | 0.386192 | 196.877ms | 261142 | 96 | 577746 | 20087.7 | 0.0987796 | 0.19942 | 1(Win) | true |
| std_memmove | 7969.98 | 0.215803 | 306.746ms | 261083 | 214 | 972680 | 31240.7 | 0.458716 | 0.310365 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 11689.4 | 0.284825 | 207.431ms | 263222 | 214 | 800632 | 21474.9 | 0.416824 | 0.211532 | 1(Win) | true |
| std_memmove | 7765.73 | 0.548639 | 311.971ms | 262788 | 30 | 940458 | 32271.8 | 0.259204 | 0.318531 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 12557.1 | 0.269756 | 196.778ms | 265557 | 214 | 633420 | 20168.3 | 0.167177 | 0.196899 | 1(Win) | true |
| std_memmove | 8537.09 | 0.225965 | 291.191ms | 265394 | 214 | 960416 | 29647 | 1.10996 | 0.28974 | 2(Loss) | true |
