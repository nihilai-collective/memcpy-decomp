# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the Clang 23.1.6 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2811.52 | 0.618611 | 113.885ms | 32769 | 214 | 1.01179e+06 | 11115.3 | 0.605712 | 1(Win) | true |
| std_memcpy | 672.551 | 0.675745 | 490.671ms | 32772 | 48 | 4.73327e+06 | 46470.5 | 0.437523 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.17728 | 0.574584 | 11613.3ms | 32768 | 30 | 6.97858e+11 | 2.65442e+07 | 0.534327 | 3(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2877.07 | 0.658744 | 143.224ms | 34772 | 214 | 1.23371e+06 | 11526.1 | 0.760657 | 1(Win) | true |
| std_memcpy | 704.163 | 0.637115 | 474.956ms | 34772 | 384 | 3.45684e+07 | 47093 | 0.180809 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.14399 | 3.11998 | 11697.3ms | 34764 | 30 | 2.45274e+13 | 2.8981e+07 | 0.752464 | 3(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 2757.9 | 1.21426 | 120.797ms | 36811 | 30 | 716703 | 12729.1 | 0.239921 | 1(Win) | true |
| std_memcpy | 741.859 | 0.690371 | 484.233ms | 36788 | 96 | 1.02329e+07 | 47291.3 | 0.306374 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 1.32409 | 0.458126 | 11745.9ms | 36818 | 30 | 4.42769e+11 | 2.65181e+07 | 0.150227 | 3(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3134.72 | 0.221134 | 197.545ms | 65553 | 30 | 58346.9 | 19943.1 | 0.559948 | 1(Win) | true |
| std_memcpy | 1148.1 | 0.408742 | 520.299ms | 65567 | 384 | 1.90299e+07 | 54463.2 | 0.101102 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.10917 | 2.1012 | 12273ms | 65544 | 30 | 1.1633e+13 | 2.96359e+07 | 4.32834 | 3(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3132.95 | 0.553732 | 201.875ms | 67705 | 214 | 2.78705e+06 | 20609.4 | 0.104738 | 1(Win) | true |
| std_memcpy | 1231.85 | 1.31178 | 528.702ms | 67767 | 30 | 1.4209e+07 | 52463.9 | 0.111375 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.27086 | 1.13838 | 12491.9ms | 67731 | 30 | 3.14549e+12 | 2.84443e+07 | 0.535713 | 3(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 3354.13 | 0.554713 | 196.177ms | 69833 | 96 | 1.16458e+06 | 19855.5 | 0.972289 | 1(Win) | true |
| std_memcpy | 1274.09 | 0.38813 | 526.922ms | 69824 | 192 | 7.90078e+06 | 52264.5 | 0.0269091 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.33955 | 0.14787 | 12447.4ms | 69842 | 30 | 5.31676e+10 | 2.84698e+07 | 2.02994 | 3(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 6842.01 | 0.499285 | 180.135ms | 131663 | 214 | 1.79668e+06 | 18351.8 | 2.15601 | 1(Win) | true |
| std_memcpy | 2097.72 | 1.23066 | 635.714ms | 131815 | 30 | 1.63167e+07 | 59926.3 | 0.921536 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 2.75887 | 2.20353 | 18307.9ms | 131774 | 30 | 3.02246e+13 | 4.55512e+07 | 5.93619 | -(Loss) | false |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 6307.66 | 1.09185 | 187.269ms | 133022 | 96 | 4.62917e+06 | 20112 | 0.390596 | 1(Win) | true |
| std_memcpy | 2098.67 | 1.11693 | 604.098ms | 133038 | 192 | 8.75417e+07 | 60454.8 | 4.0231 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.52679 | 2.67002 | 19046.3ms | 133062 | 30 | 5.39415e+13 | 5.02212e+07 | 1.27686 | 3(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 7106.87 | 0.583161 | 188.639ms | 135103 | 192 | 2.1461e+06 | 18129.5 | 0.406886 | 1(Win) | true |
| std_memcpy | 2261.25 | 0.555927 | 556.853ms | 135064 | 96 | 9.62693e+06 | 56962.7 | 0.308513 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.746 | 1.70332 | 19612.4ms | 135015 | 30 | 1.91371e+13 | 4.68903e+07 | 1.96074 | 3(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 13911.1 | 0.247446 | 192.109ms | 261124 | 214 | 419897 | 17901.3 | 1.53541 | 1(Win) | true |
| std_memcpy | 5077.29 | 0.716551 | 595.25ms | 260984 | 30 | 3.70152e+06 | 49021 | 0.245549 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 3.07699 | 0.581801 | 14552.6ms | 261311 | 30 | 6.66093e+12 | 8.09901e+07 | 0.424373 | 3(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 11788.1 | 0.52574 | 212.031ms | 263146 | 384 | 4.81037e+06 | 21288.9 | 0.609649 | 1(Win) | true |
| std_memcpy | 4495.13 | 0.890506 | 550.093ms | 263174 | 96 | 2.37327e+07 | 55834.3 | 0.0468495 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to DID NOT CONVERGE | 3.29613 | 0.880191 | 14508.1ms | 263114 | 30 | 1.34696e+13 | 7.61272e+07 | 8.60337 | -(Loss) | false |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-Clang/branch-memcpy-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memcpy_decomp_up_to | 12275.2 | 0.69445 | 216.754ms | 265630 | 192 | 3.94349e+06 | 20637.1 | 0.132121 | 1(Win) | true |
| std_memcpy | 4805.29 | 0.507828 | 558.647ms | 265715 | 30 | 2.15153e+06 | 52734.7 | 0.934027 | 2(Loss) | true |
| memcpy_decomp_anti_opt_up_to | 2.9683 | 0.821206 | 14935.4ms | 265185 | 30 | 1.46861e+13 | 8.52001e+07 | 3.44931 | 3(Loss) | true |
