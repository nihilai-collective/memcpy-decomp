# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1018-aws using the Clang 24.0.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Intel(R) Xeon(R) 6975P-C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 2826.58 | 0.152355 | 1674.87ms | 32770 | 48 | 13620.6 | 11056.6 | 0.60951 | 1.33256 | 4.98141 | 0.52653 | 0.0225725 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1004.83 | 0.274981 | 1853.35ms | 32771 | 214 | 1.56532e+06 | 31102.3 | 0.348735 | 3.69426 | 4.99551 | 1.04757 | 0.0935584 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.87928 | 0.0832011 | 15121.3ms | 32734 | 30 | 5.73063e+09 | 1.66116e+07 | 0.0664767 | 1965.08 | 4358.48 | 1018.93 | 0.30898 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 2896.34 | 0.302447 | 1657.81ms | 34765 | 384 | 460283 | 11447.2 | 0.601226 | 1.29286 | 4.70531 | 0.494689 | 0.0193303 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1069.02 | 0.226499 | 1865.91ms | 34766 | 384 | 1.89492e+06 | 31014.4 | 0.140798 | 3.4707 | 4.68411 | 0.97376 | 0.0902312 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.98831 | 0.08699 | 15174ms | 34778 | 30 | 6.31673e+09 | 1.66808e+07 | 0.0268946 | 1857.42 | 4122.06 | 963.204 | 0.296022 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 3217.2 | 0.34152 | 1675.15ms | 36783 | 214 | 296746 | 10903.6 | 0.144472 | 1.1674 | 4.36988 | 0.459884 | 0.0191832 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1110.39 | 0.300791 | 1852.57ms | 36820 | 214 | 1.93621e+06 | 31623.1 | 0.0353152 | 3.33958 | 4.40103 | 0.907561 | 0.087313 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.09911 | 0.0618359 | 15234ms | 36818 | 48 | 5.13538e+09 | 1.67273e+07 | 0.0524527 | 1759.7 | 3905.84 | 912.293 | 0.284697 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 3110.41 | 0.234092 | 1745.57ms | 65555 | 384 | 850133 | 20099.7 | 0.424039 | 1.19832 | 2.136 | 0.226457 | 0.0323791 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1956.5 | 0.301798 | 1881.83ms | 65532 | 214 | 1.98883e+06 | 31943 | 0.013111 | 1.8951 | 2.38777 | 0.463408 | 0.054102 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.64224 | 0.0630848 | 15597.5ms | 65589 | 30 | 3.52124e+09 | 1.71736e+07 | 0.0197989 | 1013.84 | 2245.24 | 522.906 | 0.175066 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 3294.04 | 0.187322 | 1755.8ms | 67739 | 30 | 40486.6 | 19611.3 | 0.849037 | 1.1373 | 2.0535 | 0.217871 | 0.0322809 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1976.87 | 0.225294 | 1875.75ms | 67716 | 384 | 2.07999e+06 | 32667.5 | 0.0352944 | 1.87561 | 2.30416 | 0.444948 | 0.0526794 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.75103 | 0.0690409 | 15651.9ms | 67729 | 30 | 4.24023e+09 | 1.72198e+07 | 0.0288223 | 984.341 | 2178.11 | 507.165 | 0.171513 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 3277.58 | 0.281641 | 1756.54ms | 69829 | 384 | 1.25744e+06 | 20318.1 | 0.204959 | 1.13379 | 1.99171 | 0.213727 | 0.0312336 | 0 | 0 | 1(Win) | true |
| std_memcpy | 2081.11 | 0.209438 | 1855.36ms | 69829 | 384 | 1.72473e+06 | 31999.2 | 0.0296388 | 1.78243 | 2.22747 | 0.427721 | 0.0512095 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.86131 | 0.0537883 | 15689.5ms | 69817 | 30 | 2.58077e+09 | 1.72435e+07 | 0.0246797 | 956.382 | 2116.75 | 492.756 | 0.168693 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 6569.37 | 0.360904 | 1739.43ms | 131687 | 214 | 1.01868e+06 | 19117 | 0.0529947 | 0.567192 | 1.04297 | 0.133791 | 0.01615 | 0 | 0 | 1(Win) | true |
| std_memcpy | 3765.76 | 0.227428 | 1887.54ms | 131776 | 384 | 2.212e+06 | 33372.1 | 0.115663 | 0.984189 | 1.12928 | 0.200004 | 0.028367 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 7.13324 | 0.0426683 | 15987.4ms | 131819 | 30 | 1.69635e+09 | 1.76235e+07 | 0.0413763 | 517.774 | 1134.49 | 263.207 | 0.0848462 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 6251.43 | 0.289736 | 1756.03ms | 133012 | 96 | 331819 | 20291.4 | 0.193467 | 0.598346 | 1.03248 | 0.132645 | 0.0168322 | 0 | 0 | 1(Win) | true |
| std_memcpy | 3868.53 | 0.219977 | 1872.57ms | 133030 | 384 | 1.99846e+06 | 32794.7 | 0.13322 | 0.958604 | 1.119 | 0.198364 | 0.0284329 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 7.22407 | 0.041991 | 16012.9ms | 133127 | 30 | 1.63382e+09 | 1.75746e+07 | 0.0184979 | 511.18 | 1122.63 | 260.464 | 0.0859449 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 6666.59 | 0.333129 | 1750.07ms | 135137 | 214 | 887520 | 19331.7 | 0.0408738 | 0.558969 | 1.02039 | 0.131474 | 0.0160413 | 0 | 0 | 1(Win) | true |
| std_memcpy | 3826.7 | 0.308026 | 1882.29ms | 135100 | 192 | 2.06509e+06 | 33669.2 | 0.321726 | 0.967952 | 1.10091 | 0.194806 | 0.0280485 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 7.31427 | 0.0637127 | 16029.7ms | 134992 | 30 | 3.77267e+09 | 1.7601e+07 | 0.0886036 | 504.766 | 1108.13 | 257.085 | 0.0841417 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 11674.8 | 0.387918 | 1774.18ms | 261011 | 96 | 656699 | 21321 | 0.272995 | 0.319721 | 0.584197 | 0.0806734 | 0.00812124 | 0 | 0 | 1(Win) | true |
| std_memcpy | 7627.71 | 0.316539 | 1878.85ms | 261222 | 214 | 2.28718e+06 | 32660 | 0.040513 | 0.484857 | 0.556066 | 0.09381 | 0.0148662 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 13.8647 | 0.061037 | 16345.6ms | 261132 | 30 | 3.60588e+09 | 1.79619e+07 | 0.0579835 | 266.396 | 575.67 | 133.34 | 0.0454943 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 12315.1 | 0.391311 | 1783.19ms | 263129 | 214 | 1.36057e+06 | 20376.6 | 0.0159587 | 0.3018 | 0.580198 | 0.0801909 | 0.00776996 | 0 | 0 | 1(Win) | true |
| std_memcpy | 7734.71 | 0.216128 | 1857.14ms | 263187 | 384 | 1.88883e+06 | 32450.4 | 0.101114 | 0.479316 | 0.551933 | 0.0931184 | 0.0146931 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 13.8533 | 0.0435716 | 16470.9ms | 263122 | 48 | 2.98993e+09 | 1.81137e+07 | 0.00611073 | 266.562 | 576.138 | 133.448 | 0.0455733 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp | 11886.4 | 0.374733 | 1752.01ms | 265417 | 214 | 1.36276e+06 | 21295.1 | 0.516509 | 0.312925 | 0.578865 | 0.0797776 | 0.00785733 | 0 | 0 | 1(Win) | true |
| std_memcpy | 7817.4 | 0.325324 | 1854.96ms | 265464 | 192 | 2.13118e+06 | 32384.9 | 0.161198 | 0.474236 | 0.548168 | 0.0925559 | 0.0146006 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 13.8504 | 0.0476865 | 16598ms | 265174 | 30 | 2.2743e+09 | 1.82586e+07 | 0.0605544 | 266.712 | 576.266 | 133.474 | 0.045326 | 0 | 0 | 3(Loss) | true |
