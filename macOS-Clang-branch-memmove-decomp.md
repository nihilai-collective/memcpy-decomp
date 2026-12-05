# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 1446.26 | 0.38189 | 266.041ms | 32770 | 384 | 2.61494e+06 | 21608.6 | 2.07952 | 1(Win) | true |
| std_memmove | 644.482 | 1.32288 | 547.937ms | 32768 | 48 | 1.97491e+07 | 48487.9 | 2.16274 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 1596.85 | 0.687078 | 219.866ms | 34762 | 214 | 4.35415e+06 | 20760.5 | 0.598433 | 1(Win) | true |
| std_memmove | 654.693 | 1.66577 | 513.184ms | 34764 | 30 | 2.13472e+07 | 50640.2 | 0.43693 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 1617.38 | 1.41823 | 240.98ms | 36801 | 48 | 4.54612e+06 | 21699.6 | 2.66171 | 1(Win) | true |
| std_memmove | 710.487 | 1.18397 | 623.456ms | 36836 | 30 | 1.0281e+07 | 49444.4 | 0.481046 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 2556.41 | 0.937002 | 271.297ms | 65584 | 48 | 2.52265e+06 | 24466.2 | 0.00756086 | 1(Win) | true |
| std_memmove | 1014.41 | 1.59786 | 615.71ms | 65579 | 30 | 2.9114e+07 | 61652.7 | 0.445645 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 2579.79 | 0.239798 | 257.959ms | 67699 | 30 | 108047 | 25026.5 | 0.430612 | 1(Win) | true |
| std_memmove | 1014.64 | 0.939564 | 648.307ms | 67717 | 192 | 6.86631e+07 | 63648 | 1.10202 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 2008.17 | 2.04769 | 301.798ms | 69796 | 384 | 1.76897e+08 | 33146 | 3.69459 | 1(Win) | true |
| std_memmove | 1215.1 | 0.128495 | 560.491ms | 69831 | 384 | 1.90451e+06 | 54807.4 | 0.387334 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 6374.23 | 0.640204 | 209.011ms | 131754 | 96 | 1.52891e+06 | 19712.3 | 0.436006 | 1(Win) | true |
| std_memmove | 1922.41 | 0.905964 | 718.285ms | 131711 | 48 | 1.68195e+07 | 65339.4 | 2.82893 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 6048.54 | 0.501026 | 205.646ms | 133035 | 192 | 2.12059e+06 | 20975.7 | 0.510302 | 1(Win) | true |
| std_memmove | 1650.49 | 0.586948 | 702.394ms | 132925 | 30 | 6.09685e+06 | 76805.6 | 0.313806 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 5744.21 | 0.551984 | 216.453ms | 135092 | 384 | 5.88551e+06 | 22428.5 | 0.217499 | 1(Win) | true |
| std_memmove | 1735.45 | 1.20831 | 736.147ms | 135105 | 96 | 7.72586e+07 | 74243.5 | 1.31918 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 11342.5 | 0.528117 | 212.685ms | 261086 | 192 | 2.58055e+06 | 21952 | 0.396102 | 1(Win) | true |
| std_memmove | 3942.2 | 0.46469 | 714.981ms | 261096 | 96 | 8.27031e+06 | 63162.9 | 0.641211 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 10416 | 0.980815 | 238.937ms | 263164 | 384 | 2.14467e+07 | 24095 | 0.989585 | 1(Win) | true |
| std_memmove | 4053.05 | 0.445837 | 635.523ms | 262788 | 30 | 2.27992e+06 | 61833.4 | 0.0742869 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp | 11568.4 | 1.6823 | 309.335ms | 265333 | 30 | 4.06222e+06 | 21873.4 | 1.72306 | 1(Win) | true |
| std_memmove | 4145.97 | 0.146501 | 717.113ms | 265854 | 30 | 240788 | 61152.8 | 0.924875 | 2(Loss) | true |
