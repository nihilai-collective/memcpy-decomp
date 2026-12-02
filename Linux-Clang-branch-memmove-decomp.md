# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1018-aws using the Clang 24.0.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Intel(R) Xeon(R) 6975P-C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 1423.94 | 0.26774 | 1763.93ms | 32770 | 384 | 1.32593e+06 | 21947.3 | 0.225872 | 2.60929 | 3.77496 | 0.584999 | 0.0838594 | 0 | 0 | 1(Win) | true |
| std_memmove | 1004.01 | 0.31348 | 1868.52ms | 32771 | 192 | 1.82821e+06 | 31128.1 | 0.049736 | 3.69343 | 4.74531 | 1.01627 | 0.0942551 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 1678.33 | 0.406199 | 1759.1ms | 34762 | 214 | 1.37767e+06 | 19752.7 | 0.878374 | 2.21288 | 3.54249 | 0.546638 | 0.0689273 | 0 | 0 | 1(Win) | true |
| std_memmove | 1032.65 | 0.225686 | 1875.57ms | 34762 | 384 | 2.0158e+06 | 32103.5 | 0.127208 | 3.58989 | 4.44892 | 0.944428 | 0.0909572 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 1741.15 | 0.250744 | 1751.47ms | 36802 | 384 | 981000 | 20157.6 | 0.210051 | 2.13954 | 3.32606 | 0.505461 | 0.0661544 | 0 | 0 | 1(Win) | true |
| std_memmove | 1075.97 | 0.477523 | 1883.06ms | 36799 | 96 | 2.32874e+06 | 32616 | 0.0726462 | 3.44213 | 4.18119 | 0.880417 | 0.0885819 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 2586.23 | 0.461823 | 1808.34ms | 65554 | 192 | 2.39284e+06 | 24173 | 0.525933 | 1.43429 | 1.78739 | 0.240471 | 0.0470172 | 0 | 0 | 1(Win) | true |
| std_memmove | 1903.95 | 0.271235 | 1884.01ms | 65561 | 214 | 1.69778e+06 | 32838.9 | 0.0287278 | 1.95041 | 2.26162 | 0.447507 | 0.0540955 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 2742.12 | 0.331661 | 1792.55ms | 67723 | 214 | 1.30588e+06 | 23553.2 | 0.254471 | 1.35564 | 1.72764 | 0.231224 | 0.044378 | 0 | 0 | 1(Win) | true |
| std_memmove | 1953.74 | 0.203045 | 1881.46ms | 67718 | 384 | 1.72976e+06 | 33054.9 | 0.0669474 | 1.89914 | 2.18309 | 0.429812 | 0.0529694 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 2767.4 | 0.359506 | 1801.11ms | 69796 | 214 | 1.6001e+06 | 24052.5 | 0.0995555 | 1.34077 | 1.68128 | 0.226223 | 0.044511 | 0 | 0 | 1(Win) | true |
| std_memmove | 2024.59 | 0.281257 | 1887.55ms | 69800 | 192 | 1.64189e+06 | 32879 | 0.0246545 | 1.83277 | 2.11106 | 0.413254 | 0.0509926 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 5698.47 | 0.264757 | 1770.28ms | 131695 | 30 | 102150 | 22040 | 0.56799 | 0.656926 | 0.942195 | 0.137278 | 0.0204687 | 0 | 0 | 1(Win) | true |
| std_memmove | 3743.35 | 0.313333 | 1876.09ms | 131764 | 214 | 2.36754e+06 | 33568.8 | 0.278812 | 0.988985 | 1.06722 | 0.192265 | 0.028418 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 5757.36 | 0.480275 | 1775.68ms | 133044 | 214 | 2.39737e+06 | 22037.9 | 0.427713 | 0.641282 | 0.933421 | 0.136099 | 0.0198388 | 0 | 0 | 1(Win) | true |
| std_memmove | 3763.86 | 0.199875 | 1907.99ms | 133023 | 384 | 1.74276e+06 | 33705.1 | 0.133102 | 0.985481 | 1.05746 | 0.190675 | 0.0284066 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 5884.47 | 0.323805 | 1781.72ms | 135109 | 214 | 1.0758e+06 | 21896.6 | 0.241002 | 0.632161 | 0.923792 | 0.134802 | 0.0195263 | 0 | 0 | 1(Win) | true |
| std_memmove | 3822.3 | 0.206537 | 1901.59ms | 135108 | 384 | 1.86142e+06 | 33709.9 | 0.0248119 | 0.970455 | 1.04019 | 0.187211 | 0.0279781 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 11267 | 0.320953 | 1770.89ms | 261193 | 214 | 1.07747e+06 | 22108.2 | 0.102142 | 0.330614 | 0.550556 | 0.0815213 | 0.00903034 | 0 | 0 | 1(Win) | true |
| std_memmove | 7544.9 | 0.231467 | 1891.01ms | 261140 | 384 | 2.24155e+06 | 33008 | 0.0289224 | 0.491118 | 0.524878 | 0.0899291 | 0.0147529 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 11328.5 | 0.491727 | 1779.03ms | 263153 | 96 | 1.13918e+06 | 22153.2 | 0.0996793 | 0.328052 | 0.547057 | 0.0810719 | 0.00894703 | 0 | 0 | 1(Win) | true |
| std_memmove | 7688.55 | 0.262514 | 1877.5ms | 263190 | 192 | 1.41012e+06 | 32645.6 | 0.0303994 | 0.483365 | 0.520785 | 0.089221 | 0.0146408 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memmove_decomp | 11465 | 0.273119 | 1776.49ms | 265494 | 384 | 1.397e+06 | 22084.2 | 0.222679 | 0.323971 | 0.545952 | 0.0806135 | 0.00878461 | 0 | 0 | 1(Win) | true |
| std_memmove | 7742.94 | 0.215219 | 1874.93ms | 265467 | 384 | 1.90154e+06 | 32696.8 | 0.128256 | 0.479142 | 0.517291 | 0.0886951 | 0.0144898 | 0 | 0 | 2(Loss) | true |
