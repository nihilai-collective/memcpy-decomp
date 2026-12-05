# memcpy Decomposition
Performance profiling of functions (Compiled and run on Linux 7.0.0-1020-azure using the Clang 24.0.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (AMD EPYC 9V45 96-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1815.19 | 0.31296 | 176.937ms | 32770 | 214 | 621280 | 17216.6 | 1.49954 | 1.36177 | 1(Win) | true |
| std_memmove | 1092.28 | 0.196814 | 282.403ms | 32775 | 384 | 1.21806e+06 | 28616.3 | 0.163275 | 2.2645 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 2087.26 | 0.343667 | 161.356ms | 34762 | 214 | 637592 | 15882.8 | 0.541829 | 1.18416 | 1(Win) | true |
| std_memmove | 1124.13 | 0.306262 | 287.708ms | 34760 | 192 | 1.5661e+06 | 29489.4 | 1.70432 | 2.20045 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 2278.5 | 0.329666 | 161.138ms | 36824 | 214 | 552491 | 15412.8 | 2.67651 | 1.08471 | 1(Win) | true |
| std_memmove | 1209.35 | 0.187622 | 284.757ms | 36803 | 384 | 1.13856e+06 | 29022.1 | 0.249119 | 2.04539 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 3272.69 | 0.352359 | 198.103ms | 65535 | 214 | 969000 | 19097.2 | 2.11771 | 0.755472 | 1(Win) | true |
| std_memmove | 2045.45 | 0.512403 | 301.515ms | 65545 | 48 | 1.17697e+06 | 30559.8 | 0.144969 | 1.20936 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 3341.73 | 0.202528 | 195.382ms | 67732 | 384 | 588496 | 19329.6 | 1.93064 | 0.739818 | 1(Win) | true |
| std_memmove | 2020.67 | 0.607515 | 300.403ms | 67729 | 30 | 1.13134e+06 | 31965.2 | 0.146923 | 1.22424 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 3341.36 | 0.292351 | 203.364ms | 69796 | 214 | 725840 | 19920.9 | 0.459808 | 0.739977 | 1(Win) | true |
| std_memmove | 2137.65 | 0.479395 | 303.272ms | 69805 | 48 | 1.06986e+06 | 31142.2 | 0.0962108 | 1.15724 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 7044.05 | 0.247893 | 168.271ms | 131654 | 48 | 93712.3 | 17824.3 | 2.92121 | 0.350934 | 1(Win) | true |
| std_memmove | 3907.47 | 0.17734 | 313.848ms | 131700 | 384 | 1.24773e+06 | 32143.2 | 0.626521 | 0.633087 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 7229.45 | 0.252771 | 176.241ms | 133083 | 384 | 756169 | 17555.6 | 0.906188 | 0.341936 | 1(Win) | true |
| std_memmove | 3895.61 | 0.66578 | 315.273ms | 133053 | 48 | 2.25738e+06 | 32572.5 | 0.0246185 | 0.635029 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 8038.45 | 0.326517 | 165.794ms | 135109 | 214 | 586202 | 16029.2 | 1.31487 | 0.307483 | 1(Win) | true |
| std_memmove | 3939.34 | 0.439479 | 318.472ms | 135105 | 96 | 1.98355e+06 | 32707.5 | 0.27141 | 0.627975 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 14856.7 | 0.386498 | 171.286ms | 261193 | 214 | 898649 | 16766.4 | 0.238445 | 0.166374 | 1(Win) | true |
| std_memmove | 7489.86 | 0.323094 | 324.561ms | 261170 | 192 | 2.21645e+06 | 33254.4 | 0.0219944 | 0.330273 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 16221.8 | 0.280919 | 157.443ms | 263222 | 214 | 404409 | 15474.7 | 0.923052 | 0.152368 | 1(Win) | true |
| std_memmove | 7513.4 | 0.18172 | 327.403ms | 263172 | 384 | 1.41495e+06 | 33404.4 | 0.250407 | 0.329252 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Linux-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 14600.1 | 0.350817 | 173.296ms | 265557 | 214 | 792467 | 17346.1 | 1.37495 | 0.169301 | 1(Win) | true |
| std_memmove | 7942.82 | 0.488518 | 316.062ms | 265811 | 48 | 1.16681e+06 | 31915.2 | 0.329294 | 0.311447 | 2(Loss) | true |
