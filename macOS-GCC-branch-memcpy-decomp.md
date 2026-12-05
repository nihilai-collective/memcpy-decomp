# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2368.37 | 1.92189 | 132.675ms | 32765 | 384 | 2.46887e+07 | 13193.3 | 0.22283 | 1(Win) | true |
| std_memcpy | 657.859 | 0.757816 | 494.813ms | 32811 | 30 | 3.89781e+06 | 47564.8 | 0 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.09798 | 2.65341 | 11649.1ms | 32734 | 30 | 1.70746e+13 | 2.84322e+07 | 0.737992 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2541.89 | 3.36317 | 128.012ms | 34756 | 48 | 9.23195e+06 | 13040 | 3.46652 | 1(Win) | true |
| std_memcpy | 701.916 | 0.783699 | 477.361ms | 34775 | 48 | 6.58123e+06 | 47248 | 0.50599 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 1.30709 | 0.60933 | 11496ms | 34780 | 30 | 7.17264e+11 | 2.53762e+07 | 12.0305 | -(Loss) | false |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2741.8 | 0.686155 | 127.828ms | 36819 | 192 | 1.48258e+06 | 12806.7 | 0.365726 | 1(Win) | true |
| std_memcpy | 716.215 | 0.52446 | 486.511ms | 36794 | 384 | 2.53524e+07 | 48992.7 | 0.81902 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 1.22448 | 0.840638 | 11895.4ms | 36815 | 30 | 1.74295e+12 | 2.8673e+07 | 2.18333 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2994.97 | 0.284667 | 210.334ms | 65566 | 384 | 1.35638e+06 | 20878 | 0.0862895 | 1(Win) | true |
| std_memcpy | 1037.7 | 1.80087 | 591.554ms | 65571 | 96 | 1.13061e+08 | 60261.3 | 0.528216 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.16021 | 0.417291 | 11542.8ms | 65514 | 30 | 4.36995e+11 | 2.89227e+07 | 3.8936 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2753.84 | 1.52797 | 241.504ms | 67716 | 384 | 4.93026e+07 | 23450.7 | 0.531614 | 1(Win) | true |
| std_memcpy | 1051.53 | 1.0293 | 587.983ms | 67745 | 384 | 1.53578e+08 | 61440.7 | 0.318936 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.4383 | 0.328526 | 12156.2ms | 67669 | 30 | 2.26809e+11 | 2.64667e+07 | 0.145719 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 2657.92 | 1.54793 | 242.885ms | 69828 | 384 | 5.77582e+07 | 25054.7 | 1.40099 | 1(Win) | true |
| std_memcpy | 1112.5 | 0.924732 | 592.244ms | 69827 | 384 | 1.17654e+08 | 59858 | 1.40231 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.45301 | 0.275726 | 12437.7ms | 69771 | 30 | 1.67816e+11 | 2.71255e+07 | 1.09691 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 5354.67 | 3.21387 | 227.524ms | 131715 | 96 | 5.45675e+07 | 23458.7 | 1.27792 | 1(Win) | true |
| std_memcpy | 2124.34 | 0.331088 | 584.428ms | 131692 | 192 | 7.35624e+06 | 59120 | 0.0722217 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.60462 | 1.39049 | 18197.5ms | 131759 | 30 | 1.34997e+13 | 4.82431e+07 | 3.24385 | 3(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 6041.9 | 0.399098 | 236.751ms | 133060 | 384 | 2.69798e+06 | 21002.7 | 1.81388 | 1(Win) | true |
| std_memcpy | 1918.66 | 3.43758 | 665.754ms | 132982 | 30 | 1.54888e+08 | 66099.2 | 0.964546 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.94157 | 0.761425 | 18644.9ms | 133072 | 30 | 3.23732e+12 | 4.31425e+07 | 4.7758 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 5372.45 | 1.53722 | 232.355ms | 135112 | 384 | 5.21972e+07 | 23984 | 2.31346 | 1(Win) | true |
| std_memcpy | 1994.38 | 1.09622 | 635.068ms | 135099 | 214 | 1.07325e+08 | 64601.7 | 0.583169 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.67195 | 0.535589 | 19040.3ms | 135031 | 30 | 1.99893e+12 | 4.81955e+07 | 11.2119 | -(Loss) | false |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 9496.9 | 3.09438 | 255.965ms | 261197 | 96 | 6.32401e+07 | 26229.3 | 0.0814001 | 1(Win) | true |
| std_memcpy | 4611.2 | 0.257886 | 537.855ms | 261162 | 384 | 7.45039e+06 | 54012.7 | 0.17186 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 3.07959 | 1.76612 | 14615.3ms | 261208 | 30 | 6.12273e+13 | 8.08896e+07 | 4.1819 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 9545.48 | 1.4769 | 260.65ms | 263127 | 384 | 5.78856e+07 | 26288.7 | 1.16547 | 1(Win) | true |
| std_memcpy | 4113.77 | 1.32221 | 593.887ms | 263113 | 214 | 1.39193e+08 | 60996.2 | 2.45146 | 2(Loss) | true |
| memcpy_decomp_anti_opt | 2.86044 | 1.45224 | 15030.1ms | 262978 | 30 | 4.8637e+13 | 8.76769e+07 | 2.38363 | 3(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memcpy-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp | 10775.2 | 0.772246 | 258.696ms | 265412 | 96 | 3.15917e+06 | 23490.7 | 1.00022 | 1(Win) | true |
| std_memcpy | 4129.61 | 1.39691 | 646.24ms | 265568 | 30 | 2.20187e+07 | 61329.1 | 2.73013 | 2(Loss) | true |
| memcpy_decomp_anti_opt DID NOT CONVERGE | 2.79917 | 1.87341 | 15011.1ms | 265275 | 30 | 8.60042e+13 | 9.03787e+07 | 6.65677 | -(Loss) | false |
