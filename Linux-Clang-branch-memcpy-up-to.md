# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1018-aws using the Clang 24.0.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Intel(R) Xeon(R) 6975P-C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 2680.77 | 0.258462 | 1652.82ms | 32764 | 30 | 27226.2 | 11655.6 | 0.299669 | 1.40422 | 4.98247 | 0.526625 | 0.0235208 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1005.61 | 0.216337 | 1866.12ms | 32772 | 30 | 135621 | 31079.3 | 0.108335 | 3.71598 | 4.99521 | 1.04745 | 0.094652 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.87998 | 0.0749939 | 15115.9ms | 32766 | 48 | 7.4584e+09 | 1.66217e+07 | 0.041694 | 1964.12 | 4354.82 | 1017.99 | 0.311367 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 2975.16 | 0.235717 | 1679.95ms | 34770 | 384 | 265038 | 11145.4 | 0.153927 | 1.26076 | 4.70477 | 0.494604 | 0.0196647 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1068.63 | 0.21387 | 1861.52ms | 34768 | 384 | 1.691e+06 | 31028.1 | 0.153163 | 3.47233 | 4.68379 | 0.973689 | 0.0902685 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.98565 | 0.0870649 | 15179ms | 34776 | 30 | 6.3438e+09 | 1.67021e+07 | 0.0114701 | 1859.97 | 4121.34 | 962.96 | 0.308307 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3219.25 | 0.483518 | 1665.96ms | 36816 | 192 | 533930 | 10906.3 | 1.07429 | 1.16319 | 4.3726 | 0.465919 | 0.0189885 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1110.78 | 0.275388 | 1865.86ms | 36815 | 192 | 1.45474e+06 | 31608 | 0.00280117 | 3.3434 | 4.40168 | 0.907713 | 0.0873611 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.09873 | 0.0813299 | 15257ms | 36828 | 30 | 5.55735e+09 | 1.67349e+07 | 0.00339223 | 1760.05 | 3903.65 | 911.719 | 0.291948 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3038.73 | 0.375474 | 1764.83ms | 65539 | 192 | 1.1452e+06 | 20568.8 | 0.138898 | 1.22289 | 2.16685 | 0.256769 | 0.0325307 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1961.58 | 0.285871 | 1865.53ms | 65578 | 214 | 1.77767e+06 | 31882.2 | 0.143072 | 1.89103 | 2.38596 | 0.462991 | 0.0540056 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.63388 | 0.0823242 | 15615.2ms | 65572 | 30 | 6.02105e+09 | 1.72087e+07 | 0.00247562 | 1016.23 | 2245.53 | 522.951 | 0.164969 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3319.58 | 0.336499 | 1753.5ms | 67735 | 192 | 823259 | 19459.6 | 0.973426 | 1.12272 | 2.05321 | 0.21787 | 0.0314933 | 0 | 0 | 1(Win) | true |
| std_memcpy | 1981.56 | 0.413884 | 1868.73ms | 67728 | 96 | 1.74723e+06 | 32595.8 | 0.0265174 | 1.87353 | 2.30373 | 0.444861 | 0.0526548 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.75348 | 0.070203 | 15675.4ms | 67789 | 30 | 4.38616e+09 | 1.72237e+07 | 0.0470363 | 983.767 | 2176.08 | 506.678 | 0.167198 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3264.93 | 0.283492 | 1738.79ms | 69798 | 384 | 1.28279e+06 | 20387.8 | 0.0889625 | 1.13739 | 1.99276 | 0.213829 | 0.0313157 | 0 | 0 | 1(Win) | true |
| std_memcpy | 2096.71 | 0.170584 | 1877.5ms | 69792 | 214 | 627523 | 31744.6 | 0.15022 | 1.77858 | 2.22876 | 0.428005 | 0.0511269 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.85933 | 0.0516929 | 15700.4ms | 69811 | 30 | 2.38564e+09 | 1.72509e+07 | 0.0511565 | 956.95 | 2116.29 | 492.639 | 0.162919 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6476.32 | 0.462816 | 1753.51ms | 131773 | 214 | 1.72593e+06 | 19404.3 | 0.107923 | 0.572489 | 1.04211 | 0.133697 | 0.0163442 | 0 | 0 | 1(Win) | true |
| std_memcpy | 3765.37 | 0.31666 | 1880.08ms | 131700 | 214 | 2.38757e+06 | 33356.3 | 0.0382853 | 0.983398 | 1.13004 | 0.200185 | 0.0284325 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 7.13711 | 0.0397427 | 15992.4ms | 131783 | 30 | 1.46929e+09 | 1.76091e+07 | 0.0459319 | 517.377 | 1134.68 | 263.262 | 0.0856311 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6269.05 | 0.358059 | 1762.3ms | 133116 | 192 | 1.00941e+06 | 20250.1 | 0.321389 | 0.594558 | 1.03162 | 0.132554 | 0.0166631 | 0 | 0 | 1(Win) | true |
| std_memcpy | 3865.31 | 0.306388 | 1883.24ms | 132988 | 192 | 1.94046e+06 | 32811.8 | 0.198254 | 0.95997 | 1.1194 | 0.198449 | 0.028452 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 7.20072 | 0.0412731 | 16003.3ms | 133083 | 48 | 2.54021e+09 | 1.76257e+07 | 0.0295285 | 512.856 | 1123.1 | 260.583 | 0.0879035 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6567.98 | 0.440981 | 1741.54ms | 135151 | 214 | 1.60261e+06 | 19624 | 0.156869 | 0.565533 | 1.02036 | 0.131459 | 0.0162187 | 0 | 0 | 1(Win) | true |
| std_memcpy | 3841.01 | 0.200222 | 1893.54ms | 135115 | 384 | 1.73249e+06 | 33547.4 | 0.0692646 | 0.966638 | 1.10078 | 0.194782 | 0.0280592 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 7.31886 | 0.0559321 | 16006.8ms | 135276 | 30 | 2.91609e+09 | 1.7627e+07 | 0.0119738 | 504.602 | 1105.97 | 256.593 | 0.086684 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 11780 | 0.293839 | 1771.83ms | 261148 | 384 | 1.48195e+06 | 21141.8 | 0.582374 | 0.315644 | 0.58407 | 0.0806586 | 0.00803782 | 0 | 0 | 1(Win) | true |
| std_memcpy | 7631.36 | 0.305912 | 1879.49ms | 261145 | 214 | 2.13289e+06 | 32634.8 | 0.0237414 | 0.485453 | 0.556253 | 0.0938533 | 0.0148745 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 13.8231 | 0.0677292 | 16368ms | 261049 | 30 | 4.46382e+09 | 1.80101e+07 | 0.0164695 | 267.151 | 575.881 | 133.374 | 0.0437479 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 11076.8 | 0.403103 | 1785.35ms | 263157 | 214 | 1.78504e+06 | 22656.9 | 1.03648 | 0.334818 | 0.58015 | 0.0801894 | 0.00838436 | 0 | 0 | 1(Win) | true |
| std_memcpy | 7784.17 | 0.357462 | 1866.23ms | 263151 | 96 | 1.27501e+06 | 32239.8 | 0.235404 | 0.477881 | 0.551996 | 0.0931222 | 0.0147085 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 13.8275 | 0.0427741 | 16493.8ms | 263019 | 30 | 1.80621e+09 | 1.81402e+07 | 0.00412344 | 267.136 | 576.413 | 133.503 | 0.0458407 | 0 | 0 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Instructions/Byte | Branches/Byte | Branch Misses/Byte | Cache References/Byte | Cache Misses/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | ----------- | ----------- | ----------- | ----------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 11566.3 | 1.20122 | 1755.61ms | 265560 | 30 | 2.07537e+06 | 21896.1 | 0.376272 | 0.319195 | 0.578623 | 0.0797437 | 0.00850406 | 0 | 0 | 1(Win) | true |
| std_memcpy | 7813.3 | 0.226445 | 1880.97ms | 265381 | 384 | 2.06599e+06 | 32391.9 | 0.244575 | 0.474175 | 0.548347 | 0.0925899 | 0.0145978 | 0 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 13.7955 | 0.0633276 | 16655.4ms | 265359 | 30 | 4.04853e+09 | 1.8344e+07 | 0.0491498 | 267.744 | 575.716 | 133.337 | 0.0429322 | 0 | 0 | 3(Loss) | true |
