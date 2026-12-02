# memcpy Decomposition
Performance profiling of functions (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (AMD EPYC 9V74 80-Core Processor-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3276.12 | 0.14475 | 95.6522ms | 32757 | 48 | 9144.5 | 9535.42 | 0.222358 | 0.75414 | 1(Win) | true |
| std_memcpy | 860.053 | 0.321699 | 363.98ms | 32774 | 384 | 5.24855e+06 | 36341.7 | 0.00143318 | 2.87586 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 0.884806 | 0.773395 | 14882ms | 32743 | 30 | 2.23492e+12 | 3.52914e+07 | 0.149746 | 2798.22 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3370.86 | 0.169492 | 98.6126ms | 34757 | 48 | 13333.3 | 9833.33 | 0.101798 | 0.731827 | 1(Win) | true |
| std_memcpy | 951.205 | 0.386187 | 344.006ms | 34765 | 192 | 3.47892e+06 | 34855.7 | 0.0970323 | 2.60045 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 0.932604 | 0.810567 | 14921.4ms | 34769 | 30 | 2.49164e+12 | 3.55544e+07 | 0.171073 | 2654.8 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 3634.34 | 0.115593 | 102.037ms | 36799 | 96 | 11960.5 | 9656.25 | 0.107759 | 0.679334 | 1(Win) | true |
| std_memcpy | 1023.67 | 0.0719432 | 341.671ms | 36814 | 30 | 18264.4 | 34296.7 | 0.339016 | 2.41601 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 0.997155 | 0.144155 | 14954ms | 36829 | 30 | 7.73454e+10 | 3.52231e+07 | 0.581264 | 2482.94 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4500.11 | 0.486252 | 147.132ms | 65583 | 214 | 977416 | 13898.6 | 1.47569 | 0.549021 | 1(Win) | true |
| std_memcpy | 2238.57 | 0.419094 | 282.266ms | 65549 | 214 | 2.9311e+06 | 27925.2 | 0.0606748 | 1.1048 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.72224 | 0.351085 | 15441.8ms | 65540 | 30 | 4.87049e+11 | 3.62922e+07 | 0.791126 | 1437.59 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 4469.13 | 0.684509 | 150.414ms | 67749 | 214 | 2.0957e+06 | 14457 | 0.617766 | 0.552925 | 1(Win) | true |
| std_memcpy | 2545.54 | 0.457547 | 256.628ms | 67726 | 214 | 2.88431e+06 | 25373.4 | 0.574793 | 0.971783 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.77489 | 0.561164 | 15409.5ms | 67707 | 30 | 1.25034e+12 | 3.63801e+07 | 1.02564 | 1394.94 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 5261.52 | 0.63296 | 143.688ms | 69820 | 214 | 1.3731e+06 | 12655.1 | 2.08 | 0.469463 | 1(Win) | true |
| std_memcpy | 2544.41 | 0.598559 | 265.021ms | 69795 | 214 | 5.24683e+06 | 26159.8 | 0.293122 | 0.971796 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.81823 | 1.14632 | 15456ms | 69802 | 30 | 5.28407e+12 | 3.66114e+07 | 0.162363 | 1361.7 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 10570.8 | 0.849697 | 126.897ms | 131752 | 214 | 2.18296e+06 | 11886.4 | 0.741627 | 0.233604 | 1(Win) | true |
| std_memcpy | 5171.75 | 0.416746 | 264.414ms | 131801 | 214 | 2.19543e+06 | 24304.2 | 0.989189 | 0.478062 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.36361 | 1.35313 | 15684.9ms | 131687 | 30 | 7.65733e+12 | 3.73369e+07 | 0.610197 | 736.079 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 9143.29 | 1.13885 | 145.168ms | 133055 | 214 | 5.34567e+06 | 13878 | 0.391276 | 0.270229 | 1(Win) | true |
| std_memcpy | 5406.09 | 0.52218 | 238.088ms | 133008 | 384 | 5.76446e+06 | 23463.5 | 0.871364 | 0.45739 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.43251 | 0.569484 | 15699.4ms | 133127 | 30 | 1.33104e+12 | 3.69874e+07 | 0.512571 | 721.303 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 10396.7 | 1.08286 | 138.474ms | 135095 | 214 | 3.85341e+06 | 12392.1 | 0.652438 | 0.237501 | 1(Win) | true |
| std_memcpy | 5294.75 | 0.553876 | 243.409ms | 135094 | 384 | 6.97495e+06 | 24332.8 | 0.50555 | 0.467031 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.46962 | 0.797129 | 15585.4ms | 135051 | 30 | 2.62672e+12 | 3.71208e+07 | 0.182135 | 713.588 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 14499.3 | 0.4515 | 177.344ms | 261103 | 384 | 2.30873e+06 | 17173.7 | 3.69677 | 0.170441 | 1(Win) | true |
| std_memcpy | 7028.27 | 0.391102 | 351.667ms | 261131 | 214 | 4.10974e+06 | 35433.2 | 0.269439 | 0.351927 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 6.66401 | 0.544436 | 15778.3ms | 261101 | 30 | 1.24154e+12 | 3.73657e+07 | 0.475617 | 371.53 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 17200 | 0.679989 | 167.965ms | 263175 | 214 | 2.10693e+06 | 14592.1 | 0.670965 | 0.143619 | 1(Win) | true |
| std_memcpy | 6760.9 | 0.723638 | 358.941ms | 263073 | 48 | 3.46121e+06 | 37108.3 | 0.0224618 | 0.365892 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 6.68993 | 0.827016 | 15780.8ms | 263319 | 30 | 2.89115e+12 | 3.75371e+07 | 0.181759 | 370.088 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp_up_to | 15971.7 | 0.881982 | 162.2ms | 265660 | 214 | 4.18874e+06 | 15862.6 | 0.590288 | 0.154773 | 1(Win) | true |
| std_memcpy | 7125 | 0.318306 | 352.647ms | 265522 | 384 | 4.9142e+06 | 35539.8 | 0.018322 | 0.347211 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 6.70589 | 0.816637 | 15955.9ms | 265893 | 30 | 2.86076e+12 | 3.78138e+07 | 0.0208168 | 369.208 | 3(Loss) | true |
