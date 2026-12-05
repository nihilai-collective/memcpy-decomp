# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1261.98 | 2.05321 | 249.247ms | 32771 | 192 | 4.9643e+07 | 24765.3 | 0.450209 | 1(Win) | true |
| std_memmove | 574.112 | 2.7635 | 543.611ms | 32781 | 192 | 4.34779e+08 | 54453.3 | 0.784759 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1564.22 | 0.337987 | 212.065ms | 34765 | 384 | 1.97066e+06 | 21195.3 | 0.0345868 | 1(Win) | true |
| std_memmove | 710.858 | 0.36133 | 472.014ms | 34773 | 384 | 1.09108e+07 | 46650.7 | 0.482481 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1430.73 | 1.61435 | 244.235ms | 36819 | 384 | 6.02764e+07 | 24542 | 0.859097 | 1(Win) | true |
| std_memmove | 727.25 | 0.322206 | 484.607ms | 36802 | 192 | 4.6424e+06 | 48260 | 0.62325 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2214.2 | 4.33278 | 299.671ms | 65559 | 30 | 4.49041e+07 | 28236.8 | 0.809353 | 1(Win) | true |
| std_memmove | 999.873 | 1.88259 | 692.229ms | 65546 | 96 | 1.32979e+08 | 62517.3 | 1.55952 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2470.08 | 0.633982 | 298.988ms | 67732 | 192 | 5.2774e+06 | 26150.7 | 0.219724 | 1(Win) | true |
| std_memmove | 1163.84 | 0.499242 | 567.386ms | 67742 | 96 | 7.37269e+06 | 55509.3 | 0.735579 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1901.6 | 2.56206 | 324.97ms | 69826 | 384 | 3.09108e+08 | 35018.7 | 4.48065 | 1(Win) | true |
| std_memmove DID NOT CONVERGE | 950.371 | 2.57898 | 645.601ms | 69790 | 30 | 9.78642e+07 | 70033.1 | 9.56474 | -(Loss) | false |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 4630.72 | 1.74207 | 275.713ms | 131679 | 384 | 8.5704e+07 | 27118.7 | 3.86633 | 1(Win) | true |
| std_memmove | 1523.66 | 1.56759 | 780.537ms | 131711 | 214 | 3.57394e+08 | 82439.2 | 0.168917 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 6021.87 | 1.20546 | 216.997ms | 133037 | 30 | 1.93512e+06 | 21068.8 | 0.0404858 | 1(Win) | true |
| std_memmove DID NOT CONVERGE | 1896.51 | 1.81878 | 776.288ms | 132975 | 30 | 4.43719e+07 | 66867.2 | 14.4168 | -(Loss) | false |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 4747.51 | 2.21743 | 258.463ms | 135073 | 192 | 6.95038e+07 | 27133.3 | 0.391581 | 1(Win) | true |
| std_memmove | 1832.07 | 2.01497 | 770.938ms | 135046 | 30 | 6.01919e+07 | 70297.6 | 2.35866 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 10767.7 | 0.301949 | 258.922ms | 261193 | 214 | 1.04414e+06 | 23133.3 | 0.763684 | 1(Win) | true |
| std_memmove | 3673.75 | 1.43421 | 679.804ms | 261118 | 384 | 3.62921e+08 | 67784 | 1.8723 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 10271.1 | 1.46448 | 269.184ms | 263122 | 30 | 3.84033e+06 | 24430.9 | 0.809859 | 1(Win) | true |
| std_memmove | 4024.07 | 0.336694 | 622.343ms | 263145 | 384 | 1.69301e+07 | 62363.3 | 0.00534531 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 9219.01 | 1.68437 | 280.082ms | 265580 | 384 | 8.22296e+07 | 27473.3 | 2.04887 | 1(Win) | true |
| std_memmove | 4150.02 | 0.471652 | 673.501ms | 265587 | 96 | 7.9548e+06 | 61032 | 0.575672 | 2(Loss) | true |
