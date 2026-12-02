# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1018-aws using the Clang 24.0.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Intel(R) Xeon(R) 6975P-C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 6626.59 | 0.104606 | 1596.56ms | 32768 | 96 | 2336.19 | 4715.85 | 0.0517141 | 0.577313 | 2.50753 | 0.313934 | 0.000186284 | 0 | 0 | 1(Win) | true |
| std_memset | 3655.91 | 0.247368 | 1649.64ms | 32760 | 30 | 13406.3 | 8545.73 | 0.286649 | 1.03375 | 3.98317 | 0.679732 | 0.00489722 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 7014.79 | 0.115669 | 1612.93ms | 34751 | 48 | 1433.39 | 4724.4 | 0.236833 | 0.545391 | 2.36448 | 0.296025 | 0.000179854 | 0 | 0 | 1(Win) | true |
| std_memset | 3985.83 | 0.228827 | 1641.93ms | 34758 | 30 | 10864.7 | 8316.53 | 0.0840989 | 0.94682 | 3.75266 | 0.640028 | 0.00456004 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 7444.82 | 0.11415 | 1594.98ms | 36797 | 30 | 868.524 | 4713.6 | 0.16732 | 0.514122 | 2.23301 | 0.279564 | 0.000163059 | 0 | 0 | 1(Win) | true |
| std_memset | 4113.06 | 0.158772 | 1644.25ms | 36814 | 48 | 8816.21 | 8535.85 | 0.0186015 | 0.918632 | 3.54175 | 0.603727 | 0.004336 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 12561 | 0.51173 | 1615.53ms | 65577 | 384 | 249270 | 4978.85 | 0.0396835 | 0.302153 | 1.25299 | 0.156869 | 9.17338e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 7469.07 | 0.179319 | 1632.64ms | 65530 | 48 | 10805.5 | 8367.1 | 0.112566 | 0.506099 | 1.98467 | 0.337171 | 0.00268515 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 13067.6 | 0.0784588 | 1596.76ms | 67736 | 96 | 1444.14 | 4943.42 | 0.261029 | 0.292469 | 1.21304 | 0.151868 | 8.87325e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 7437.09 | 0.426883 | 1645.68ms | 67747 | 384 | 528100 | 8687.29 | 0.0417451 | 0.503163 | 1.91936 | 0.325967 | 0.00259969 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 13545.7 | 0.138751 | 1608.43ms | 69823 | 30 | 1395.71 | 4915.87 | 0.74437 | 0.282114 | 1.17679 | 0.147329 | 9.02278e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 7878.98 | 0.194535 | 1630.33ms | 69820 | 30 | 8108.34 | 8451 | 0.15831 | 0.479803 | 1.8621 | 0.31615 | 0.00265255 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 23437.6 | 0.171453 | 1603.5ms | 131666 | 48 | 4050 | 5357.5 | 0.162746 | 0.162762 | 0.624055 | 0.0781293 | 4.7152e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 14278.6 | 0.153356 | 1660.33ms | 131870 | 48 | 8757.17 | 8807.65 | 0.154792 | 0.264473 | 0.983214 | 0.166184 | 0.00143876 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 23545.6 | 0.118521 | 1626.08ms | 133088 | 96 | 3918.51 | 5390.51 | 0.373679 | 0.161936 | 0.617388 | 0.0772947 | 4.53177e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 13380.3 | 0.544644 | 1644.88ms | 133013 | 214 | 570555 | 9480.46 | 0.140529 | 0.279858 | 0.973275 | 0.164728 | 0.00255639 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 22362.9 | 0.208058 | 1610.8ms | 135159 | 30 | 4314.44 | 5763.9 | 0.383148 | 0.170286 | 0.608401 | 0.07564 | 0.000522596 | 0 | 0 | 1(Win) | true |
| std_memset | 12769 | 0.252492 | 1665.27ms | 135155 | 30 | 19488.1 | 10094.3 | 0.0989678 | 0.295186 | 0.956381 | 0.162065 | 0.00327402 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 13780.8 | 0.47333 | 1747.92ms | 261181 | 192 | 1.40529e+06 | 18074.6 | 0.115829 | 0.269126 | 0.322342 | 0.0316424 | 0.00738044 | 0 | 0 | 1(Win) | true |
| std_memset | 10949.6 | 0.0766438 | 1793.35ms | 261112 | 192 | 58332.9 | 22742 | 0.0535272 | 0.341823 | 0.472233 | 0.0832339 | 0.00854837 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 14252 | 0.389808 | 1722.19ms | 263134 | 214 | 1.00813e+06 | 17607.6 | 0.42623 | 0.261317 | 0.319992 | 0.0313653 | 0.00731704 | 0 | 0 | 1(Win) | true |
| std_memset | 11115.7 | 0.172742 | 1790.67ms | 263187 | 384 | 584233 | 22580.3 | 0.11958 | 0.336391 | 0.468352 | 0.0825717 | 0.00847438 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp_up_to | 13223.6 | 0.267824 | 1762.04ms | 265428 | 384 | 1.00931e+06 | 19142.4 | 0.407219 | 0.281372 | 0.371597 | 0.0542069 | 0.0076358 | 0 | 0 | 1(Win) | true |
| std_memset | 11083.6 | 0.0948626 | 1778.97ms | 265515 | 214 | 100511 | 22845.8 | 0.431477 | 0.337697 | 0.464694 | 0.0820752 | 0.0084497 | 0 | 0 | 2(Loss) | true |
