# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1018-aws using the Clang 24.0.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Intel(R) Xeon(R) 6975P-C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 6662.05 | 0.352796 | 1611.67ms | 32759 | 30 | 8211.5 | 4689.5 | 0.174554 | 0.57489 | 2.82088 | 0.501567 | 0.000186207 | 0 | 0 | 1(Win) | true |
| std_memset | 3654.25 | 0.433877 | 1623.06ms | 32770 | 384 | 528725 | 8552.29 | 0.0984501 | 1.02492 | 3.98188 | 0.679502 | 0.00475349 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 7032.02 | 0.106678 | 1595.33ms | 34768 | 96 | 2428.93 | 4715.18 | 0.131619 | 0.544367 | 2.65791 | 0.472592 | 0.000180962 | 0 | 0 | 1(Win) | true |
| std_memset | 3974.39 | 0.219142 | 1656.82ms | 34762 | 30 | 10024.3 | 8341.43 | 0.0151829 | 0.951154 | 3.75209 | 0.639899 | 0.00464773 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 7468.95 | 0.17817 | 1608.03ms | 36801 | 30 | 2102.75 | 4698.93 | 0.0347717 | 0.512602 | 2.51108 | 0.446483 | 0.000163039 | 0 | 0 | 1(Win) | true |
| std_memset | 4105.73 | 0.0581814 | 1631.8ms | 36792 | 384 | 9493.67 | 8546.09 | 0.0532368 | 0.920332 | 3.54388 | 0.604123 | 0.00439665 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 12664.3 | 0.781462 | 1598.08ms | 65536 | 384 | 571143 | 4935.13 | 0.150774 | 0.297638 | 1.41006 | 0.250717 | 9.25459e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 7397.59 | 0.55787 | 1643.96ms | 65541 | 214 | 475479 | 8449.4 | 0.0371009 | 0.507399 | 1.98434 | 0.337118 | 0.00269908 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 13327.5 | 0.145204 | 1610.48ms | 67700 | 48 | 2375.1 | 4844.44 | 0.312695 | 0.286948 | 1.36499 | 0.242702 | 9.01645e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 7469.31 | 0.448776 | 1637.48ms | 67724 | 192 | 289124 | 8646.93 | 0.0638881 | 0.503881 | 1.92 | 0.326078 | 0.00261455 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 13655.2 | 0.0908466 | 1597.18ms | 69835 | 96 | 1884.71 | 4877.28 | 0.0463244 | 0.28004 | 1.32326 | 0.235282 | 8.59164e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 7912.89 | 0.201499 | 1648.86ms | 69839 | 48 | 13807.3 | 8417.06 | 0.411119 | 0.477738 | 1.86157 | 0.316066 | 0.00259915 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 23419.1 | 0.217502 | 1622.35ms | 131796 | 30 | 4088 | 5367 | 0.123748 | 0.162888 | 0.70116 | 0.12467 | 4.65366e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 14194.7 | 0.480899 | 1631.99ms | 131746 | 96 | 173939 | 8851.35 | 0.378962 | 0.2654 | 0.984048 | 0.166303 | 0.00141046 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 23620.2 | 0.17759 | 1598.65ms | 133078 | 48 | 4370.42 | 5373.08 | 0.0275991 | 0.161518 | 0.694403 | 0.123469 | 4.66517e-05 | 0 | 0 | 1(Win) | true |
| std_memset | 13377.3 | 0.347482 | 1654ms | 133102 | 384 | 417474 | 9488.9 | 0.156595 | 0.28035 | 0.972625 | 0.164619 | 0.00255144 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 23190.9 | 0.141427 | 1614.1ms | 135136 | 48 | 2964.89 | 5557.15 | 0.13958 | 0.164225 | 0.685221 | 0.121126 | 0.000506744 | 0 | 0 | 1(Win) | true |
| std_memset | 12741.2 | 0.205531 | 1670.03ms | 135091 | 384 | 165853 | 10111.6 | 0.457126 | 0.29521 | 0.956848 | 0.162151 | 0.00327182 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 13077.7 | 0.220584 | 1731.86ms | 261040 | 30 | 52895.7 | 19036 | 0.0803093 | 0.286573 | 0.377214 | 0.0552091 | 0.00786075 | 0 | 0 | 1(Win) | true |
| std_memset | 10935.2 | 0.118376 | 1789.65ms | 261097 | 96 | 69751.1 | 22770.6 | 0.0851601 | 0.342266 | 0.472268 | 0.0832421 | 0.00856484 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 12821.3 | 0.323943 | 1758.31ms | 263179 | 384 | 1.5442e+06 | 19575.7 | 0.112815 | 0.289162 | 0.374302 | 0.0547089 | 0.00772428 | 0 | 0 | 1(Win) | true |
| std_memset | 11185.6 | 0.12141 | 1773.9ms | 263101 | 48 | 35602.6 | 22431.9 | 0.165024 | 0.334673 | 0.468518 | 0.0825866 | 0.00844075 | 0 | 0 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memset_decomp | 13371.6 | 0.245303 | 1731.92ms | 265625 | 384 | 829295 | 18944.6 | 0.152899 | 0.278693 | 0.371345 | 0.0541584 | 0.00760856 | 0 | 0 | 1(Win) | true |
| std_memset | 10958.3 | 0.411205 | 1773.22ms | 265516 | 214 | 1.93208e+06 | 23107.2 | 0.188841 | 0.337789 | 0.464688 | 0.0820753 | 0.00845123 | 0 | 0 | 2(Loss) | true |
