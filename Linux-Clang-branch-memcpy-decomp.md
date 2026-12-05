# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the Clang 24.0.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4570.73 | 0.494865 | 67.7352ms | 32770 | 214 | 245006 | 6837.47 | 0.0782318 | 0.539535 | 1(Win) | true |
| std_memcpy | 1098.33 | 0.231305 | 276.636ms | 32771 | 214 | 927022 | 28454.7 | 0.128641 | 2.25205 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.57324 | 0.185476 | 11093.2ms | 32770 | 48 | 2.43564e+10 | 1.2145e+07 | 3.64257 | 962.137 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4816.82 | 0.276403 | 68.0407ms | 34765 | 384 | 138992 | 6883.14 | 0.076404 | 0.512015 | 1(Win) | true |
| std_memcpy | 1114.28 | 0.356455 | 293.067ms | 34778 | 96 | 1.08069e+06 | 29765.4 | 0.0037447 | 2.21986 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.70145 | 0.163479 | 11070.4ms | 34772 | 30 | 1.20811e+10 | 1.22753e+07 | 0.79768 | 916.475 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 5159.25 | 0.377131 | 67.7756ms | 36806 | 384 | 252796 | 6803.43 | 0.151117 | 0.477978 | 1(Win) | true |
| std_memcpy | 1142.46 | 0.212054 | 301.195ms | 36787 | 192 | 814120 | 30707.7 | 0.102872 | 2.16521 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.87972 | 0.128649 | 10938.7ms | 36818 | 48 | 1.18107e+10 | 1.2193e+07 | 0.862902 | 859.741 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 3984.47 | 0.552108 | 152.937ms | 65555 | 384 | 2.88174e+06 | 15690.6 | 2.71581 | 0.620258 | 1(Win) | true |
| std_memcpy | 2037.87 | 0.336728 | 294.741ms | 65524 | 96 | 1.02345e+06 | 30663.4 | 0.104672 | 1.21382 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.97308 | 1.12394 | 11389.6ms | 65546 | 48 | 9.58011e+11 | 1.25696e+07 | 0.0364101 | 497.843 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4325.85 | 0.305684 | 153.68ms | 67719 | 214 | 445694 | 14929.3 | 1.01475 | 0.571271 | 1(Win) | true |
| std_memcpy | 1960.72 | 0.399582 | 325.883ms | 67723 | 96 | 1.66314e+06 | 32940 | 0.45784 | 1.26165 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 5.10879 | 0.144089 | 11317.6ms | 67694 | 48 | 1.59136e+10 | 1.26367e+07 | 0.799844 | 484.618 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4197.87 | 0.225311 | 159.584ms | 69829 | 384 | 490583 | 15863.8 | 0.344835 | 0.58877 | 1(Win) | true |
| std_memcpy | 2103.5 | 0.569768 | 309.508ms | 69834 | 48 | 1.56201e+06 | 31660.9 | 0.131446 | 1.176 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 5.52917 | 0.13113 | 11144ms | 69817 | 30 | 7.48048e+09 | 1.20421e+07 | 0.324561 | 447.773 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 9330.46 | 0.350379 | 138.349ms | 131687 | 214 | 475959 | 13459.8 | 0.134606 | 0.264836 | 1(Win) | true |
| std_memcpy | 4000.88 | 0.231875 | 305.413ms | 131682 | 192 | 1.01707e+06 | 31388.6 | 1.00932 | 0.618292 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 10.1881 | 0.246057 | 11271.4ms | 131699 | 30 | 2.76035e+10 | 1.23278e+07 | 0.872263 | 243.009 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 8842.32 | 0.483532 | 147.076ms | 133053 | 214 | 1.03033e+06 | 14350.2 | 1.74982 | 0.279471 | 1(Win) | true |
| std_memcpy | 3916.18 | 0.252702 | 318.525ms | 133087 | 214 | 1.43542e+06 | 32409.7 | 0.0425585 | 0.63167 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 9.91012 | 0.253806 | 11442.6ms | 133038 | 48 | 5.06805e+10 | 1.28026e+07 | 0.405785 | 249.826 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 9257.05 | 0.507108 | 140.935ms | 135111 | 384 | 1.91325e+06 | 13919.4 | 0.909384 | 0.266959 | 1(Win) | true |
| std_memcpy | 3996.04 | 0.625679 | 309.001ms | 135063 | 30 | 1.22021e+06 | 32233.3 | 0.129202 | 0.619083 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 10.3729 | 0.330586 | 11449.4ms | 135087 | 30 | 5.05729e+10 | 1.24198e+07 | 1.74584 | 238.681 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 15434.5 | 0.336053 | 165.498ms | 261066 | 214 | 628845 | 16130.9 | 1.17941 | 0.160134 | 1(Win) | true |
| std_memcpy | 7322.11 | 0.23305 | 331.574ms | 261065 | 192 | 1.20566e+06 | 34002.7 | 0.0734237 | 0.337851 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 19.0844 | 0.0872153 | 11592.7ms | 261132 | 30 | 3.88569e+09 | 1.30491e+07 | 1.09413 | 129.729 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 16192.4 | 0.223395 | 159.59ms | 263178 | 384 | 460419 | 15500.2 | 2.98281 | 0.152635 | 1(Win) | true |
| std_memcpy | 7514.7 | 0.226628 | 320.722ms | 263181 | 192 | 1.10005e+06 | 33399.7 | 0.0450307 | 0.329188 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 19.6481 | 0.254398 | 11960.6ms | 263122 | 48 | 5.06693e+10 | 1.27714e+07 | 0.908789 | 126.008 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 14839.1 | 0.297921 | 171.767ms | 265417 | 214 | 552660 | 17057.7 | 0.871197 | 0.166578 | 1(Win) | true |
| std_memcpy | 8241.54 | 0.219049 | 303.4ms | 265635 | 214 | 970183 | 30738.2 | 0.192604 | 0.300147 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 19.2575 | 0.0903708 | 11790.8ms | 265755 | 48 | 6.78987e+09 | 1.31608e+07 | 0.628095 | 128.564 | 3(Loss) | true |
