# memcpy Decomposition
Performance profiling of functions (Compiled and run on macOS 25.6.0 using the GCC 16.2.0 compiler).  

Latest Results: (Dec 02, 2026)

> Adaptive sampling on (Apple M1 (Virtual)-NEON): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1388.75 | 0.958268 | 238.532ms | 32767 | 48 | 2.23168e+06 | 22501.3 | 1.06842 | 1(Win) | true |
| std_memmove | 695.728 | 0.343199 | 493.688ms | 32781 | 192 | 4.5662e+06 | 44934.7 | 1.62535 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1603.72 | 0.724767 | 208.891ms | 34755 | 30 | 673138 | 20667.7 | 0.16488 | 1(Win) | true |
| std_memmove | 739.541 | 0.336237 | 455.719ms | 34772 | 214 | 4.86462e+06 | 44840.7 | 0.517088 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 1665.39 | 0.326742 | 214.157ms | 36819 | 384 | 1.82242e+06 | 21084 | 0.0947688 | 1(Win) | true |
| std_memmove | 727.043 | 0.157173 | 496.186ms | 36784 | 48 | 276059 | 48250.7 | 2.39297 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2508.24 | 0.293712 | 251.078ms | 65580 | 30 | 160902 | 24934.4 | 0 | 1(Win) | true |
| std_memmove | 1104.64 | 0.768911 | 551.565ms | 65553 | 214 | 4.05234e+07 | 56593.9 | 0.418652 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2462.42 | 0.626676 | 271.792ms | 67732 | 192 | 5.1886e+06 | 26232 | 1.20518 | 1(Win) | true |
| std_memmove | 1205.64 | 0.525396 | 538.115ms | 67715 | 30 | 2.37594e+06 | 53563.7 | 0.0637653 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 2626.19 | 0.344318 | 286.183ms | 69762 | 48 | 365212 | 25333.3 | 0.261736 | 1(Win) | true |
| std_memmove | 1093.46 | 1.53402 | 584.306ms | 69751 | 30 | 2.61262e+07 | 60834.1 | 0.807013 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 4336.81 | 2.88649 | 268.102ms | 131792 | 48 | 3.35906e+07 | 28981.3 | 0.480769 | 1(Win) | true |
| std_memmove | 1210.23 | 3.02686 | 869.791ms | 131697 | 96 | 9.47266e+08 | 103779 | 0.669978 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 5649.21 | 1.27253 | 239.124ms | 132981 | 384 | 3.13381e+07 | 22449.3 | 0.472897 | 1(Win) | true |
| std_memmove | 1936.84 | 0.438557 | 779.386ms | 133014 | 214 | 1.76551e+07 | 65494.1 | 3.08556 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 5574.26 | 1.79169 | 245.553ms | 135075 | 48 | 8.22892e+06 | 23109.3 | 0.748698 | 1(Win) | true |
| std_memmove | 1839.86 | 0.9978 | 676.645ms | 135103 | 96 | 4.68725e+07 | 70029.3 | 0.485957 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 10424.1 | 0.522238 | 243.991ms | 261121 | 192 | 2.98845e+06 | 23889.3 | 1.88218 | 1(Win) | true |
| std_memmove | 3948.54 | 1.35528 | 625.408ms | 261096 | 30 | 2.19131e+07 | 63061.3 | 1.00469 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 11247.7 | 0.438138 | 231.32ms | 262979 | 30 | 286325 | 22297.6 | 1.95122 | 1(Win) | true |
| std_memmove | 4209.06 | 0.358287 | 646.877ms | 263163 | 192 | 8.76284e+06 | 59626.7 | 1.51178 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/macOS-GCC/branch-memmove-up-to/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | -------- | --------- |
| memmove_decomp_up_to | 8094.67 | 6.41176 | 276.049ms | 265580 | 384 | 1.54553e+09 | 31289.3 | 0.365134 | 1(Win) | true |
| std_memmove | 3434.65 | 1.21651 | 656.938ms | 265673 | 214 | 1.72335e+08 | 73767.5 | 1.57825 | 2(Loss) | true |
