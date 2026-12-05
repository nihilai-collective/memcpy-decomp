# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the Clang 24.0.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4600.44 | 0.0625103 | 67.4155ms | 32758 | 48 | 864.908 | 6790.67 | 0.466034 | 0.535967 | 1(Win) | true |
| std_memcpy | 1130.74 | 0.333729 | 271.501ms | 32778 | 96 | 817139 | 27645.1 | 0.0277401 | 2.1874 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.56019 | 0.195956 | 11072.4ms | 32749 | 30 | 1.71427e+10 | 1.21989e+07 | 0.147722 | 967.042 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4856.27 | 0.0345155 | 67.3939ms | 34769 | 96 | 533.2 | 6828.02 | 0.386303 | 0.507795 | 1(Win) | true |
| std_memcpy | 1154.87 | 0.159802 | 282.022ms | 34768 | 384 | 808346 | 28711.1 | 0.0324428 | 2.14178 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.72181 | 0.224461 | 11084.2ms | 34748 | 48 | 3.58471e+10 | 1.21749e+07 | 0.517826 | 909.619 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 5324.7 | 0.0519231 | 66.4918ms | 36814 | 96 | 1125.21 | 6593.58 | 0.346043 | 0.463119 | 1(Win) | true |
| std_memcpy | 1197.24 | 0.172747 | 287.183ms | 36793 | 384 | 984289 | 29307.9 | 0.208915 | 2.06604 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.88326 | 0.168633 | 10932ms | 36828 | 30 | 1.26589e+10 | 1.21813e+07 | 0.670357 | 858.683 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3440.36 | 1.32787 | 151.139ms | 65509 | 30 | 1.74436e+06 | 18159.4 | 1.89729 | 0.718553 | 1(Win) | true |
| std_memcpy | 2151.18 | 0.189053 | 285.493ms | 65566 | 384 | 1.15958e+06 | 29067.1 | 0.274327 | 1.14986 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 5.21367 | 0.0655959 | 11068.3ms | 65562 | 48 | 2.97034e+09 | 1.19924e+07 | 0.583903 | 474.869 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4548.56 | 0.29854 | 145.364ms | 67726 | 214 | 384580 | 14199.9 | 1.18137 | 0.543313 | 1(Win) | true |
| std_memcpy | 2207.76 | 0.191512 | 286.271ms | 67715 | 384 | 1.20502e+06 | 29250.6 | 0.202461 | 1.12043 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 5.34011 | 0.254305 | 11224.8ms | 67789 | 30 | 2.8435e+10 | 1.21063e+07 | 0.375295 | 463.625 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4505.1 | 0.310709 | 150.381ms | 69825 | 214 | 451376 | 14781.2 | 0.433178 | 0.548576 | 1(Win) | true |
| std_memcpy | 2143.5 | 0.755269 | 298.244ms | 69769 | 30 | 1.64895e+06 | 31041.4 | 0.314654 | 1.15405 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 5.44586 | 0.315112 | 11072.3ms | 69763 | 48 | 7.1137e+10 | 1.22169e+07 | 2.10136 | 454.623 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 8740.01 | 0.6918 | 146.415ms | 131773 | 214 | 2.11739e+06 | 14378.5 | 1.95451 | 0.28277 | 1(Win) | true |
| std_memcpy | 4322.27 | 0.189522 | 284.587ms | 131675 | 384 | 1.16422e+06 | 29053.1 | 0.00628379 | 0.572288 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 9.82396 | 0.180675 | 11619.1ms | 131652 | 48 | 2.55929e+10 | 1.27803e+07 | 2.15285 | 252.018 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 8457.81 | 0.259444 | 153.044ms | 133025 | 384 | 581524 | 14999.4 | 2.55334 | 0.292194 | 1(Win) | true |
| std_memcpy | 4100.64 | 0.20817 | 304.99ms | 133054 | 214 | 887978 | 30944 | 0.525685 | 0.603248 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 10.2014 | 0.284875 | 11414.9ms | 133083 | 48 | 6.02944e+10 | 1.24413e+07 | 2.93313 | 242.694 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 8735.47 | 0.308261 | 151.21ms | 135151 | 214 | 442707 | 14754.8 | 0.361 | 0.282894 | 1(Win) | true |
| std_memcpy | 4148.75 | 0.223427 | 305.977ms | 135138 | 192 | 924898 | 31064.2 | 0.481314 | 0.596244 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 10.4737 | 0.155159 | 11237.8ms | 135276 | 30 | 1.09577e+10 | 1.23175e+07 | 1.3942 | 236.383 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 15352.2 | 0.306252 | 164.96ms | 261127 | 214 | 528120 | 16221.1 | 0.285604 | 0.160996 | 1(Win) | true |
| std_memcpy | 7674.57 | 0.307273 | 345.923ms | 261082 | 96 | 954034 | 32443.1 | 0.136111 | 0.32232 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 18.9081 | 0.0732879 | 11875.8ms | 261121 | 30 | 2.79495e+09 | 1.31703e+07 | 1.12375 | 130.939 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 14855.5 | 0.319748 | 173.458ms | 263157 | 214 | 624438 | 16893.9 | 0.25743 | 0.166378 | 1(Win) | true |
| std_memcpy | 7801.75 | 0.157445 | 331.177ms | 263178 | 384 | 985154 | 32170.5 | 0.0582088 | 0.317063 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 18.8683 | 0.0726301 | 12154.4ms | 263255 | 48 | 4.48292e+09 | 1.33059e+07 | 1.21419 | 131.215 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 14398.3 | 0.264911 | 177.85ms | 265734 | 214 | 465251 | 17601 | 0.194799 | 0.171674 | 1(Win) | true |
| std_memcpy | 7857.05 | 0.249815 | 313.772ms | 265690 | 192 | 1.24615e+06 | 32249 | 0.207585 | 0.314838 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 18.8695 | 0.0679716 | 12198ms | 265398 | 30 | 2.49375e+09 | 1.34134e+07 | 0.14071 | 131.207 | 3(Loss) | true |
