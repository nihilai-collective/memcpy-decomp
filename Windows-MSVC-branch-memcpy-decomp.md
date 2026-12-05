# memcpy Decomposition
Performance profiling of functions (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (INTEL(R) XEON(R) PLATINUM 8573C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 1856.09 | 1.01467 | 168.159ms | 32765 | 384 | 1.12044e+07 | 16834.6 | 0.430338 | 1.17737 | 1(Win) | true |
| std_memcpy | 609.321 | 0.428041 | 510.766ms | 32773 | 192 | 9.25589e+06 | 51294.8 | 0.181064 | 3.59585 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 0.598835 | 0.528978 | 22032.7ms | 32750 | 30 | 2.28348e+12 | 5.21555e+07 | 0.361906 | 3662.85 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 2026 | 0.204884 | 160.013ms | 34756 | 48 | 53931.7 | 16360.4 | 0.443712 | 1.07893 | 1(Win) | true |
| std_memcpy | 677.107 | 0.340097 | 486.43ms | 34762 | 214 | 5.93357e+06 | 48960.7 | 0.542613 | 3.23545 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 0.635453 | 0.613189 | 22003.6ms | 34780 | 30 | 3.07329e+12 | 5.21971e+07 | 0.456166 | 3451.78 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 1941.22 | 0.17911 | 181.576ms | 36809 | 48 | 50354.6 | 18083.3 | 0.422173 | 1.12669 | 1(Win) | true |
| std_memcpy | 666.374 | 0.363265 | 522.91ms | 36823 | 192 | 7.03644e+06 | 52699 | 0.403575 | 3.28783 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 0.673418 | 0.120692 | 22141ms | 36815 | 30 | 1.18784e+11 | 5.21364e+07 | 0.773697 | 3257.18 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 2029 | 0.469487 | 304.073ms | 65566 | 384 | 8.03859e+06 | 30817.7 | 1.54105 | 1.07898 | 1(Win) | true |
| std_memcpy | 1348.4 | 0.708748 | 460.638ms | 65571 | 96 | 1.03715e+07 | 46376 | 0.0292082 | 1.62488 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.15011 | 0.913908 | 22718.2ms | 65514 | 30 | 7.39468e+12 | 5.43246e+07 | 0.0151397 | 1907.17 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 2167.09 | 0.72763 | 299.687ms | 67727 | 214 | 1.00648e+07 | 29804.7 | 0.454072 | 1.00993 | 1(Win) | true |
| std_memcpy | 1443.35 | 0.401598 | 438.599ms | 67745 | 384 | 1.24089e+07 | 44762 | 1.06711 | 1.51725 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 1.02561 | 1.69635 | 10038.4ms | 67669 | 30 | 3.41797e+13 | 6.29227e+07 | 16.4095 | 2138.68 | -(Loss) | false |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 2215.85 | 0.521711 | 306.776ms | 69842 | 214 | 5.26299e+06 | 30059.3 | 0.0614508 | 0.987932 | 1(Win) | true |
| std_memcpy | 1499.79 | 0.595502 | 442.442ms | 69840 | 192 | 1.34282e+07 | 44409.4 | 0.0750029 | 1.46096 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.22373 | 0.456819 | 22940ms | 69840 | 30 | 1.85458e+12 | 5.44275e+07 | 0.0748754 | 1792.42 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4039.73 | 0.831625 | 303.439ms | 131675 | 214 | 1.43012e+07 | 31085 | 0.655343 | 0.541809 | 1(Win) | true |
| std_memcpy | 2906.39 | 0.678791 | 423.147ms | 131749 | 214 | 1.84278e+07 | 43230.8 | 0.114665 | 0.753876 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.25479 | 0.996363 | 10003.4ms | 131718 | 30 | 9.24337e+12 | 5.57105e+07 | 0.00211805 | 972.792 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4078.57 | 0.738816 | 302.617ms | 132975 | 214 | 1.1293e+07 | 31093 | 0.12502 | 0.536543 | 1(Win) | true |
| std_memcpy | 3087.13 | 0.331988 | 435.021ms | 133044 | 384 | 7.14916e+06 | 41099.7 | 0.295505 | 0.709789 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.30918 | 0.62922 | 23159.3ms | 133003 | 30 | 3.58374e+12 | 5.49294e+07 | 0.161686 | 949.882 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 4339.7 | 0.875346 | 303.463ms | 135140 | 96 | 6.48757e+06 | 29697.9 | 0.126431 | 0.504266 | 1(Win) | true |
| std_memcpy | 3116.25 | 0.503362 | 403.936ms | 135099 | 384 | 1.66316e+07 | 41344.8 | 0.0844733 | 0.702731 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.3097 | 0.674048 | 10000.7ms | 134952 | 30 | 4.23203e+12 | 5.57215e+07 | 0.844481 | 949.667 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 8318.09 | 0.711469 | 297.496ms | 261119 | 192 | 8.71052e+06 | 29937.5 | 0.25682 | 0.263086 | 1(Win) | true |
| std_memcpy | 5017.69 | 0.301579 | 488.252ms | 261126 | 384 | 8.60253e+06 | 49630.2 | 0.397199 | 0.436603 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.4123 | 0.921769 | 10100.4ms | 261184 | 30 | 8.1232e+12 | 5.64522e+07 | 1.08246 | 497.12 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 8536.24 | 0.654145 | 297.467ms | 263175 | 192 | 7.1024e+06 | 29402.1 | 0.0354158 | 0.256379 | 1(Win) | true |
| std_memcpy | 4881.51 | 0.660786 | 514.388ms | 263141 | 192 | 2.2156e+07 | 51408.3 | 0.947335 | 0.448907 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.38463 | 1.06404 | 10212.8ms | 263066 | 30 | 1.112e+13 | 5.72179e+07 | 0.799691 | 500.258 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memcpy_decomp | 8552.19 | 0.79111 | 301.582ms | 265647 | 192 | 1.05446e+07 | 29622.9 | 0.154484 | 0.255974 | 1(Win) | true |
| std_memcpy | 5025.32 | 0.579737 | 492.801ms | 265365 | 96 | 8.18265e+06 | 50359.4 | 0.262007 | 0.435954 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 4.48414 | 0.0556241 | 10248.8ms | 265469 | 30 | 2.95881e+10 | 5.64593e+07 | 2.11699 | 489.157 | 3(Loss) | true |
