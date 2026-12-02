# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1018-aws using the Clang 24.0.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Intel(R) Xeon(R) 6975P-C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 1476 | 0.526584 | 1770.32ms | 32786 | 96 | 1.19459e+06 | 21184 | 0.145045 | 2.51997 | 3.77295 | 0.584644 | 0.0776675 | 0 | 0 | 1(Win) | true |
| std_memmove | 1002.95 | 0.218637 | 1858.55ms | 32768 | 384 | 1.78202e+06 | 31157.7 | 0.106701 | 3.6986 | 4.74596 | 1.01645 | 0.094415 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 1586.85 | 0.333007 | 1749.44ms | 34759 | 214 | 1.03561e+06 | 20890 | 0.028713 | 2.34421 | 3.54288 | 0.54671 | 0.0696928 | 0 | 0 | 1(Win) | true |
| std_memmove | 1034.78 | 0.214016 | 1872.28ms | 34773 | 384 | 1.80637e+06 | 32047.4 | 0.143157 | 3.58344 | 4.44741 | 0.944047 | 0.0908853 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 1661.85 | 0.195508 | 1769.81ms | 36798 | 48 | 81813.3 | 21116.8 | 0.199639 | 2.25381 | 3.33299 | 0.512017 | 0.0730266 | 0 | 0 | 1(Win) | true |
| std_memmove | 1090.71 | 0.372245 | 1875.52ms | 36820 | 96 | 1.37871e+06 | 32193.8 | 0.217452 | 3.41079 | 4.17856 | 0.879755 | 0.0878815 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 2570.8 | 0.227096 | 1786.28ms | 65575 | 384 | 1.17189e+06 | 24325.8 | 0.0457435 | 1.44695 | 1.817 | 0.270614 | 0.0471303 | 0 | 0 | 1(Win) | true |
| std_memmove | 1893.44 | 0.320252 | 1878.12ms | 65553 | 214 | 2.39262e+06 | 33017 | 0.123471 | 1.95322 | 2.26194 | 0.447582 | 0.0541156 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 2703.8 | 0.33089 | 1802.27ms | 67732 | 192 | 1.19979e+06 | 23890.1 | 0.132137 | 1.37519 | 1.72734 | 0.231165 | 0.0449 | 0 | 0 | 1(Win) | true |
| std_memmove | 1957.21 | 0.342254 | 1892.82ms | 67742 | 96 | 1.22522e+06 | 33008.2 | 0.217338 | 1.89979 | 2.18225 | 0.429616 | 0.0532137 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 2797.55 | 0.359348 | 1801.86ms | 69838 | 214 | 1.56629e+06 | 23807.5 | 0.0854939 | 1.32555 | 1.68015 | 0.22604 | 0.0444044 | 0 | 0 | 1(Win) | true |
| std_memmove | 2021.1 | 0.219041 | 1877.67ms | 69826 | 384 | 2.00007e+06 | 32948.2 | 0.000980065 | 1.83329 | 2.1102 | 0.413068 | 0.050956 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 5768.02 | 0.51594 | 1777.3ms | 131765 | 192 | 2.42575e+06 | 21785.8 | 0.588644 | 0.641356 | 0.94157 | 0.13714 | 0.0198885 | 0 | 0 | 1(Win) | true |
| std_memmove | 3751.74 | 0.223582 | 1875.9ms | 131759 | 384 | 2.15329e+06 | 33492.5 | 0.00925183 | 0.987561 | 1.06726 | 0.192279 | 0.0283444 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 5743.22 | 0.777345 | 1776.62ms | 132981 | 384 | 1.13143e+07 | 22081.8 | 1.76924 | 0.643069 | 0.933784 | 0.136129 | 0.0208024 | 0 | 0 | 1(Win) | true |
| std_memmove | 3753.15 | 0.219135 | 1875.79ms | 133059 | 384 | 2.10789e+06 | 33810.1 | 0.0693228 | 0.987063 | 1.05717 | 0.190619 | 0.0284617 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 6000.44 | 0.389329 | 1758.58ms | 135112 | 214 | 1.49578e+06 | 21473.9 | 0.128537 | 0.618743 | 0.923764 | 0.134809 | 0.0198259 | 0 | 0 | 1(Win) | true |
| std_memmove | 3823.21 | 0.220499 | 1893.48ms | 135146 | 384 | 2.12174e+06 | 33711.2 | 0.228521 | 0.969967 | 1.03984 | 0.187128 | 0.0279535 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 11564.3 | 0.49255 | 1773.99ms | 261121 | 192 | 2.15996e+06 | 21533.9 | 0.122171 | 0.320411 | 0.550678 | 0.0815419 | 0.00892508 | 0 | 0 | 1(Win) | true |
| std_memmove | 7556.09 | 0.211259 | 1882.36ms | 261118 | 384 | 1.86141e+06 | 32956.4 | 0.100221 | 0.491006 | 0.524912 | 0.0899307 | 0.0147546 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 11548.1 | 0.384343 | 1757.09ms | 263213 | 192 | 1.3401e+06 | 21736.9 | 0.168897 | 0.322019 | 0.547022 | 0.0810706 | 0.00916844 | 0 | 0 | 1(Win) | true |
| std_memmove | 7660.81 | 0.238406 | 1882.44ms | 263145 | 384 | 2.34211e+06 | 32758.2 | 0.00180454 | 0.483539 | 0.52087 | 0.089234 | 0.0146441 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp_up_to | 11245.3 | 0.302131 | 1785.21ms | 265580 | 384 | 1.77816e+06 | 22522.9 | 0.301201 | 0.329406 | 0.545814 | 0.0805959 | 0.00947389 | 0 | 0 | 1(Win) | true |
| std_memmove | 7747.55 | 0.242205 | 1847.52ms | 265668 | 384 | 2.40906e+06 | 32702 | 0.0330109 | 0.477992 | 0.516879 | 0.0886183 | 0.0144606 | 0 | 0 | 2(Loss) | true |
