# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2554.52 | 1.84882 | 183.47ms | 32779 | 96 | 4.91399e+06 | 12237.3 | 4.34288 | 1(Win) | true |
| std_memcpy | 622.321 | 1.09473 | 562.504ms | 32770 | 96 | 2.90147e+07 | 50218.7 | 0.770548 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.29999 | 0.401109 | 10727.8ms | 32750 | 30 | 2.786e+11 | 2.40252e+07 | 1.66764 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 1572.91 | 4.42867 | 187.93ms | 34765 | 384 | 3.3463e+08 | 21078.7 | 1.08703 | 1(Win) | true |
| std_memcpy | 709.011 | 0.394054 | 466.974ms | 34773 | 192 | 6.52206e+06 | 46772 | 1.03981 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 1.08558 | 2.58359 | 12248.1ms | 34772 | 30 | 1.86857e+13 | 3.05471e+07 | 19.2285 | -(Loss) | false |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2396.92 | 1.37302 | 150.39ms | 36809 | 48 | 1.94086e+06 | 14645.3 | 3.03672 | 1(Win) | true |
| std_memcpy | 632.618 | 0.456358 | 535.653ms | 36801 | 96 | 6.15337e+06 | 55477.3 | 0.415098 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.22371 | 0.754414 | 12003.8ms | 36815 | 30 | 1.40551e+12 | 2.86911e+07 | 1.02654 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2933.59 | 0.985411 | 219.702ms | 65623 | 30 | 1.32579e+06 | 21333.3 | 2.15264 | 1(Win) | true |
| std_memcpy | 1204.32 | 0.756034 | 522.498ms | 65540 | 30 | 4.61886e+06 | 51899.7 | 0.523389 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.11161 | 2.39408 | 11799.3ms | 65514 | 30 | 1.50537e+13 | 2.95884e+07 | 2.69546 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2951.26 | 0.716847 | 254.6ms | 67710 | 192 | 4.72333e+06 | 21880 | 1.91281 | 1(Win) | true |
| std_memcpy | 1222.24 | 0.253955 | 560.946ms | 67733 | 214 | 3.85488e+06 | 52849.6 | 0.697958 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.18695 | 2.82786 | 12374.8ms | 67730 | 30 | 2.09279e+13 | 2.95354e+07 | 4.87756 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 3011.9 | 0.654654 | 221.089ms | 69833 | 214 | 4.48417e+06 | 22111.7 | 1.62959 | 1(Win) | true |
| std_memcpy | 1206.76 | 0.392119 | 597.742ms | 69820 | 214 | 1.00178e+07 | 55177.6 | 1.18512 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.2023 | 1.30741 | 12306.9ms | 69821 | 30 | 4.68772e+12 | 3.0235e+07 | 0.973381 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 5712.61 | 0.517336 | 262.906ms | 131734 | 384 | 4.97058e+06 | 21992 | 0.716307 | 1(Win) | true |
| std_memcpy | 2012.91 | 0.743155 | 596.646ms | 131741 | 214 | 4.60434e+07 | 62416.1 | 0.149998 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.88735 | 2.64778 | 18332ms | 131759 | 30 | 3.98331e+13 | 4.35191e+07 | 5.65546 | -(Loss) | false |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 4564.27 | 1.96219 | 258.924ms | 133060 | 384 | 1.14279e+08 | 27802 | 0.403611 | 1(Win) | true |
| std_memcpy | 1768.33 | 1.25585 | 655.669ms | 133080 | 384 | 3.11961e+08 | 71770.7 | 2.29789 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.70613 | 0.395968 | 20422.7ms | 133110 | 30 | 1.03506e+12 | 4.69095e+07 | 5.97636 | -(Loss) | false |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 5218.55 | 0.324412 | 245.935ms | 135112 | 384 | 2.46386e+06 | 24691.3 | 0.715741 | 1(Win) | true |
| std_memcpy | 1873.75 | 0.290674 | 670.88ms | 135106 | 384 | 1.53415e+07 | 68764 | 0.0600729 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.89453 | 1.08263 | 19748.5ms | 134978 | 30 | 6.95433e+12 | 4.44719e+07 | 4.49332 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 10913.5 | 0.344412 | 244.372ms | 260927 | 30 | 185007 | 22801.1 | 1.87293 | 1(Win) | true |
| std_memcpy | 4377.63 | 0.819635 | 556.733ms | 261083 | 214 | 4.65088e+07 | 56877.5 | 0.0670743 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.67206 | 4.70033 | 14522.4ms | 261208 | 30 | 5.76043e+14 | 9.32264e+07 | 22.0719 | -(Loss) | false |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 10211.2 | 0.527701 | 241.494ms | 263127 | 384 | 6.45778e+06 | 24574.7 | 0.37031 | 1(Win) | true |
| std_memcpy | 4436.62 | 0.585425 | 560.389ms | 263156 | 192 | 2.10555e+07 | 56566.7 | 0.0967346 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.88469 | 0.735693 | 15665.1ms | 262978 | 30 | 1.22731e+13 | 8.694e+07 | 6.15977 | -(Loss) | false |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 9129.82 | 0.628865 | 266.476ms | 265450 | 214 | 6.50684e+06 | 27728.1 | 0.925055 | 1(Win) | true |
| std_memcpy | 4020.14 | 0.387981 | 615.537ms | 265586 | 384 | 2.29446e+07 | 63003.3 | 0.306975 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.9272 | 0.260906 | 15625.3ms | 265275 | 30 | 1.52537e+12 | 8.64258e+07 | 0.491431 | 3(Loss) | true |
