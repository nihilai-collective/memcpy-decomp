# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the GCC 16.0.1 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 8470.26 | 0.0657366 | 36.6832ms | 32787 | 30 | 176.668 | 3691.57 | 0.0270961 | 0.29023 | 1(Win) | true |
| std_memset | 4609.26 | 0.117037 | 67.608ms | 32752 | 48 | 3019.23 | 6776.5 | 0.251707 | 0.535145 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 8786.3 | 0.0407965 | 37.226ms | 34768 | 96 | 227.542 | 3773.74 | 0.0245607 | 0.279775 | 1(Win) | true |
| std_memset | 4602.01 | 0.524431 | 70.3004ms | 34769 | 214 | 305553 | 7205.23 | 0.0394911 | 0.535945 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 9216.16 | 0.0706373 | 38.1338ms | 36787 | 48 | 347.048 | 3806.62 | 0.0553552 | 0.266807 | 1(Win) | true |
| std_memset | 4915.85 | 0.12544 | 69.9772ms | 36808 | 30 | 2407.06 | 7140.8 | 0.111907 | 0.501821 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 16904.8 | 0.0670328 | 36.7425ms | 65538 | 30 | 184.271 | 3697.27 | 0.0540648 | 0.145396 | 1(Win) | true |
| std_memset | 9019.53 | 0.1367 | 69.5095ms | 65548 | 48 | 4308.52 | 6930.69 | 0.0749043 | 0.273443 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 16262.9 | 0.0744219 | 39.0394ms | 67711 | 30 | 261.964 | 3970.63 | 0.142511 | 0.151124 | 1(Win) | true |
| std_memset | 8998.55 | 0.17716 | 70.3308ms | 67699 | 30 | 4847.04 | 7174.83 | 0.312245 | 0.274083 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 17012.1 | 0.0672704 | 38.5867ms | 69805 | 30 | 207.89 | 3913.2 | 0.0153351 | 0.144479 | 1(Win) | true |
| std_memset | 9365.21 | 0.149933 | 71.9029ms | 69770 | 30 | 3404.19 | 7104.77 | 0.259182 | 0.263379 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 33379.5 | 0.0572551 | 37.353ms | 131707 | 48 | 222.807 | 3762.96 | 0.0816509 | 0.0736165 | 1(Win) | true |
| std_memset | 17151 | 0.149351 | 71.9658ms | 131686 | 30 | 3587.89 | 7322.33 | 0.119582 | 0.143821 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 34406 | 0.0705634 | 36.7369ms | 133182 | 30 | 203.564 | 3691.57 | 0.180012 | 0.0714694 | 1(Win) | true |
| std_memset | 16887.7 | 0.648275 | 75.8744ms | 132987 | 30 | 71107.6 | 7509.97 | 0.0612895 | 0.146114 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 28202.2 | 0.508783 | 44.8281ms | 135129 | 214 | 115668 | 4569.48 | 0.44041 | 0.0872629 | 1(Win) | true |
| std_memset | 15830.7 | 0.253816 | 79.3735ms | 135138 | 30 | 12808.9 | 8140.97 | 0.163105 | 0.155911 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 15652.8 | 0.283604 | 166.452ms | 261089 | 214 | 435540 | 15907.2 | 0.0884147 | 0.15791 | 1(Win) | true |
| std_memset | 12048.1 | 0.22614 | 202.999ms | 261099 | 384 | 838800 | 20667.4 | 0.00724469 | 0.205224 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 15184.6 | 0.321289 | 161.906ms | 263207 | 192 | 541604 | 16530.8 | 0.0328724 | 0.162783 | 1(Win) | true |
| std_memset | 12597.8 | 0.21432 | 196.545ms | 263122 | 384 | 699807 | 19918.7 | 0.0926757 | 0.196271 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-GCC/branch-memset-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memset_decomp | 14843.9 | 0.296559 | 163.473ms | 265566 | 192 | 491555 | 17061.8 | 0.247263 | 0.166528 | 1(Win) | true |
| std_memset | 12164.2 | 0.258907 | 205.203ms | 265516 | 214 | 621609 | 20816.5 | 0.174165 | 0.20327 | 2(Loss) | true |
