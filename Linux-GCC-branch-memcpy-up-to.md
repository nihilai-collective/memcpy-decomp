# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3238.46 | 0.843304 | 93.4065ms | 32764 | 192 | 1.27111e+06 | 9648.43 | 0.160202 | 0.762442 | 1(Win) | true |
| std_memcpy | 1203.77 | 0.222954 | 260.196ms | 32779 | 214 | 717364 | 25968.6 | 0.169933 | 2.05469 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.26887 | 0.301008 | 12609.1ms | 32749 | 30 | 5.15042e+10 | 1.37652e+07 | 0.656733 | 1091.2 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3511.31 | 0.419887 | 93.3189ms | 34770 | 192 | 301884 | 9443.58 | 0.249655 | 0.703069 | 1(Win) | true |
| std_memcpy | 1180.92 | 0.244684 | 280.144ms | 34762 | 192 | 905906 | 28072.7 | 0.0203568 | 2.0945 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.41421 | 0.301534 | 12437.8ms | 34776 | 30 | 5.14744e+10 | 1.37372e+07 | 0.123948 | 1025.51 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3067.27 | 0.266706 | 112.255ms | 36824 | 384 | 358054 | 11449.2 | 0.690276 | 0.805251 | 1(Win) | true |
| std_memcpy | 1216.83 | 0.22356 | 281.784ms | 36815 | 192 | 798867 | 28853.2 | 0.943085 | 2.03271 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.59352 | 0.11695 | 12300.8ms | 36828 | 30 | 7.52483e+09 | 1.35422e+07 | 0.784974 | 954.61 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3280.2 | 0.272349 | 187.845ms | 65549 | 214 | 576501 | 19057.6 | 0.0723936 | 0.753764 | 1(Win) | true |
| std_memcpy | 2189.66 | 0.178669 | 277.094ms | 65520 | 30 | 77984.2 | 28536.1 | 0.200745 | 1.12972 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.41651 | 0.463786 | 12811.3ms | 65607 | 30 | 1.29509e+11 | 1.41668e+07 | 2.04811 | 560.579 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3381.59 | 0.206391 | 188.064ms | 67749 | 384 | 597141 | 19106.5 | 0.0899826 | 0.731153 | 1(Win) | true |
| std_memcpy | 2265.81 | 0.178567 | 279.775ms | 67715 | 384 | 994622 | 28501.2 | 0.134444 | 1.09167 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.45232 | 1.394 | 12808.7ms | 67712 | 48 | 1.96211e+12 | 1.45037e+07 | 3.37925 | 556.071 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3301.36 | 0.312898 | 208.573ms | 69826 | 192 | 764823 | 20170.9 | 0.306482 | 0.747696 | 1(Win) | true |
| std_memcpy | 2265.86 | 0.24167 | 290.762ms | 69823 | 192 | 968449 | 29387.7 | 0.515386 | 1.09169 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 4.72826 | 0.252329 | 12696.9ms | 69844 | 30 | 3.7906e+10 | 1.40873e+07 | 0.554 | 523.619 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6292.95 | 0.342375 | 193.776ms | 131754 | 192 | 897278 | 19966.9 | 0.0518037 | 0.392893 | 1(Win) | true |
| std_memcpy | 4228.64 | 0.690794 | 286.168ms | 131808 | 30 | 1.26502e+06 | 29726.3 | 0.143963 | 0.584952 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 8.74608 | 0.349122 | 12953.2ms | 131652 | 48 | 1.20566e+11 | 1.43554e+07 | 0.327774 | 283.076 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6669.05 | 0.324225 | 186.401ms | 133025 | 384 | 1.4607e+06 | 19022.5 | 0.106511 | 0.370734 | 1(Win) | true |
| std_memcpy | 4222.6 | 0.252284 | 291.474ms | 132988 | 192 | 1.10242e+06 | 30035.5 | 0.340127 | 0.585805 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 9.00809 | 0.141173 | 12970.3ms | 133068 | 30 | 1.18661e+10 | 1.40878e+07 | 0.548712 | 274.842 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 6703.01 | 0.202409 | 194.721ms | 135103 | 384 | 581272 | 19221.8 | 0.0214375 | 0.36886 | 1(Win) | true |
| std_memcpy | 4389.51 | 0.329401 | 290.81ms | 135078 | 214 | 1.99986e+06 | 29347.2 | 0.0651865 | 0.56354 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 8.96007 | 0.343544 | 13006ms | 135144 | 48 | 1.17213e+11 | 1.43842e+07 | 0.196476 | 276.315 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 10122.8 | 1.23475 | 221.094ms | 261047 | 96 | 8.85247e+06 | 24593.3 | 0.0142335 | 0.244195 | 1(Win) | true |
| std_memcpy | 7799.44 | 0.218395 | 307.351ms | 261145 | 214 | 1.04073e+06 | 31931.5 | 0.338451 | 0.317163 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 17.3566 | 0.237103 | 13019.7ms | 261099 | 48 | 5.55389e+10 | 1.43464e+07 | 0.562824 | 142.643 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 12693.1 | 0.381508 | 193.402ms | 263140 | 96 | 546157 | 19770.6 | 0.440679 | 0.194786 | 1(Win) | true |
| std_memcpy | 8409.57 | 0.238772 | 293.487ms | 263202 | 192 | 975208 | 29848 | 0.0803672 | 0.294147 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 17.4468 | 0.371123 | 12941.3ms | 263019 | 30 | 8.54089e+10 | 1.43772e+07 | 0.601624 | 141.906 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 12136.2 | 0.256824 | 199.013ms | 265560 | 30 | 86169.9 | 20868 | 0.332099 | 0.203724 | 1(Win) | true |
| std_memcpy | 8670.33 | 0.222256 | 286.867ms | 265440 | 214 | 901122 | 29196.5 | 0.246359 | 0.285298 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 17.5391 | 0.430842 | 13050.9ms | 265359 | 30 | 1.15934e+11 | 1.44287e+07 | 0.749916 | 141.159 | 3(Loss) | true |
