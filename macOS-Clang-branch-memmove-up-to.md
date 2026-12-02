# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1381.64 | 1.43951 | 213.488ms | 32767 | 48 | 5.08798e+06 | 22617.1 | 2.67562 | 1(Win) | true |
| std_memmove | 653.652 | 0.594392 | 512.828ms | 32781 | 192 | 1.55166e+07 | 47827.2 | 3.40643 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to DID NOT CONVERGE | 879.913 | 1.50075 | 337.37ms | 34769 | 192 | 6.14094e+07 | 37684.1 | 18.6194 | -(Win) | false |
| std_memmove | 686.968 | 1.76444 | 572.099ms | 34762 | 30 | 2.17509e+07 | 48258.3 | 0.375652 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1659.24 | 0.633761 | 227.854ms | 36810 | 192 | 3.45194e+06 | 21157.1 | 0.728905 | 1(Win) | true |
| std_memmove DID NOT CONVERGE | 552.407 | 1.94026 | 601.626ms | 36825 | 214 | 3.25605e+08 | 63574 | 5.9603 | -(Loss) | false |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2443.7 | 0.78098 | 338.584ms | 65549 | 192 | 7.66329e+06 | 25581 | 0.40462 | 1(Win) | true |
| std_memmove | 1083.59 | 0.635807 | 665.777ms | 65546 | 96 | 1.29145e+07 | 57687.1 | 1.22101 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2515.61 | 1.35693 | 274.924ms | 67755 | 30 | 3.64442e+06 | 25686 | 0.729411 | 1(Win) | true |
| std_memmove | 1110.5 | 0.725791 | 632.47ms | 67742 | 96 | 1.71148e+07 | 58175.4 | 2.89494 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2618.03 | 0.694335 | 277.438ms | 69762 | 48 | 1.4944e+06 | 25412.3 | 0.0978665 | 1(Win) | true |
| std_memmove | 1038.07 | 2.88625 | 671.623ms | 69790 | 30 | 1.02738e+08 | 64116.7 | 3.10439 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 5993.5 | 1.50371 | 278.584ms | 131792 | 48 | 4.77291e+06 | 20970.5 | 0.861142 | 1(Win) | true |
| std_memmove | 1879.19 | 0.983078 | 766.312ms | 131920 | 30 | 1.29952e+07 | 66948.7 | 0.677788 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 5780.22 | 2.17889 | 238.195ms | 133033 | 214 | 4.89457e+07 | 21949 | 1.21014 | 1(Win) | true |
| std_memmove DID NOT CONVERGE | 1824.85 | 0.549589 | 734.247ms | 133014 | 214 | 3.12342e+07 | 69513.6 | 11.3824 | -(Loss) | false |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 5860.24 | 0.536702 | 242.016ms | 135101 | 384 | 5.34663e+06 | 21985.8 | 2.18091 | 1(Win) | true |
| std_memmove DID NOT CONVERGE | 1399.43 | 1.89555 | 705.606ms | 135103 | 96 | 2.92395e+08 | 92069 | 10.7412 | -(Loss) | false |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 11434.3 | 0.392445 | 247.463ms | 261121 | 192 | 1.40257e+06 | 21778.8 | 2.13621 | 1(Win) | true |
| std_memmove DID NOT CONVERGE | 3863.1 | 0.493228 | 729.587ms | 261054 | 214 | 2.1622e+07 | 64445.7 | 6.78108 | -(Loss) | false |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 11848.1 | 0.457827 | 231.086ms | 263185 | 384 | 3.6121e+06 | 21184.2 | 2.37737 | 1(Win) | true |
| std_memmove | 3962.01 | 0.584957 | 721.282ms | 263319 | 48 | 6.59812e+06 | 63382 | 2.24271 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to DID NOT CONVERGE | 11845.7 | 0.396508 | 258.946ms | 265580 | 384 | 2.75996e+06 | 21381.3 | 21.2115 | -(Win) | false |
| std_memmove | 4058.83 | 0.59613 | 677.746ms | 265587 | 96 | 1.32852e+07 | 62403.2 | 1.02373 | 2(Loss) | true |
