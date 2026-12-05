# memcpy Decomposition
Performance profiling of functions (Compiled and run on Windows 10.0.26100 using the MSVC 19.52.37029.0 compiler).  

Latest Results: (Dec 05, 2026)

> Adaptive sampling on (INTEL(R) XEON(R) PLATINUM 8573C-AVX512): iterations begin at 60 and double each epoch (e.g. 60 → 120 → 240 → ...) up to a per-test-size maximum (scaled so every size gets the same iterations*count memory/verification budget - smaller copy counts get proportionally more iterations to average out timing noise). Each epoch runs all iterations and evaluates a trailing window of max(iterations/10, 30) samples, capped at 100000. Sampling does not stop early: epochs continue until 10 seconds have elapsed or the iteration cap is reached. The first epoch is kept only as an initial fallback; every later epoch is scored by its RSE plus its epoch-over-epoch mean shift (%), and the lowest-scoring epoch is retained as the canonical result, whether or not it met the convergence thresholds. A result counts as converged only if that retained epoch has RSE <= 10% AND mean shift <= 5%; non-converged results are still included in the rankings and in win/tie/loss tallying, so a result that did not meet these thresholds should be read with its reduced statistical confidence in mind. All results use Bessel-corrected variance and Welch's t-test for statistical tie detection.

#### Note:
 This is the commit of BenchmarkSuite that was used to generate these results: [e9bab72](https://github.com/nihilai-collective/benchmarksuite/commit/e9bab72).
 
----
### copy_count[4096]-length[1-15] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-15%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1031.48 | 0.47248 | 300.674ms | 32779 | 30 | 615126 | 30306.7 | 0.818152 | 2.1231 | 1(Win) | true |
| std_memmove | 666.86 | 0.175058 | 463.414ms | 32802 | 30 | 202310 | 46910 | 0.0993824 | 3.28662 | 2(Loss) | true |

----
### copy_count[4096]-length[1-16] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-16%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1082.49 | 0.711753 | 305.427ms | 34762 | 214 | 1.01679e+07 | 30625.2 | 0.390887 | 2.02259 | 1(Win) | true |
| std_memmove | 677.648 | 0.334 | 478.981ms | 34762 | 384 | 1.02524e+07 | 48921.6 | 0.44146 | 3.23334 | 2(Loss) | true |

----
### copy_count[4096]-length[1-17] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-17%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1197.24 | 0.572317 | 293.483ms | 36802 | 384 | 1.08092e+07 | 29315.4 | 0.166394 | 1.82776 | 1(Win) | true |
| std_memmove | 738.892 | 0.709819 | 465.097ms | 36789 | 214 | 2.43097e+07 | 47482.7 | 0.288549 | 2.96618 | 2(Loss) | true |

----
### copy_count[4096]-length[1-31] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-31%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1709.67 | 0.469489 | 358.764ms | 65554 | 192 | 5.65878e+06 | 36566.7 | 0.239863 | 1.28087 | 1(Win) | true |
| std_memmove | 1379.35 | 0.571859 | 442.657ms | 65556 | 96 | 6.44947e+06 | 45325 | 0.299663 | 1.58869 | 2(Loss) | true |

----
### copy_count[4096]-length[1-32] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-32%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1871.15 | 0.609777 | 337.278ms | 67732 | 384 | 1.70154e+07 | 34521.1 | 0.245773 | 1.1703 | 1(Win) | true |
| std_memmove | 1442.48 | 0.494786 | 437.296ms | 67720 | 214 | 1.05017e+07 | 44772 | 0.413123 | 1.51908 | 2(Loss) | true |

----
### copy_count[4096]-length[1-33] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-33%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 1826.08 | 0.537845 | 362.339ms | 69810 | 96 | 3.6913e+06 | 36458.3 | 0.00571461 | 1.19928 | 1(Win) | true |
| std_memmove | 1487.3 | 0.617114 | 435.902ms | 69839 | 214 | 1.63436e+07 | 44781.8 | 0.310717 | 1.47328 | 2(Loss) | true |

----
### copy_count[4096]-length[1-63] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-63%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 3996.57 | 0.863288 | 308.5ms | 131792 | 214 | 1.57735e+07 | 31448.6 | 0.34785 | 0.547817 | 1(Win) | true |
| std_memmove | 2258.42 | 0.577315 | 544.2ms | 131764 | 214 | 2.20813e+07 | 55640.7 | 0.100941 | 0.970012 | 2(Loss) | true |

----
### copy_count[4096]-length[1-64] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-64%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 3770.09 | 0.519216 | 331.505ms | 133083 | 384 | 1.17319e+07 | 33664.3 | 0.0533478 | 0.58091 | 1(Win) | true |
| std_memmove | 2246.95 | 0.476487 | 556.799ms | 133023 | 384 | 2.77908e+07 | 56459.1 | 0.230553 | 0.975378 | 2(Loss) | true |

----
### copy_count[4096]-length[1-65] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-65%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 4126.67 | 0.599127 | 307.95ms | 135092 | 384 | 1.34348e+07 | 31219.8 | 0.440691 | 0.53061 | 1(Win) | true |
| std_memmove | 2281.19 | 0.473212 | 553.425ms | 135115 | 214 | 1.52899e+07 | 56486 | 0.00499351 | 0.960829 | 2(Loss) | true |

----
### copy_count[4096]-length[1-127] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-127%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 7784.73 | 0.647949 | 319.167ms | 261193 | 214 | 9.19882e+06 | 31997.7 | 0.422567 | 0.281178 | 1(Win) | true |
| std_memmove | 3636.7 | 0.391809 | 668.712ms | 261140 | 384 | 2.76446e+07 | 68480.2 | 0.010649 | 0.602682 | 2(Loss) | true |

----
### copy_count[4096]-length[1-128] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-128%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 8129.42 | 0.624043 | 311.317ms | 263164 | 384 | 1.42526e+07 | 30872.1 | 1.4054 | 0.26925 | 1(Win) | true |
| std_memmove | 3713.19 | 0.536527 | 673.184ms | 263190 | 192 | 2.52541e+07 | 67596.4 | 0.000770511 | 0.590304 | 2(Loss) | true |

----
### copy_count[4096]-length[1-129] Results 

<p align="left"><a href="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png" target="_blank"><img src="./graphs/Windows-MSVC/branch-memmove-decomp/copy_count%5b4096%5d-length%5b1-129%5d-Results.png?raw=true" 
alt="" width="400"/></a></p>

| Library | Throughput (MiB/s) | RSE (%) | Window Duration | File Size (Bytes) | Window Samples (k) | Variance | Latency / Run (ns) | Mean Convergence (%) | Cycles/Byte | Position | Converged |
| ------- | ----------- | ------- | --------- | --------------- | -------------------- | ---------- | ---- | ---------------- | ----------- | -------- | --------- |
| memmove_decomp | 7877.78 | 0.623401 | 320.337ms | 265494 | 384 | 1.54159e+07 | 32140.4 | 0.60402 | 0.277938 | 1(Win) | true |
| std_memmove | 3731.88 | 0.403843 | 666.902ms | 265467 | 384 | 2.88219e+07 | 67839.6 | 0.447882 | 0.587268 | 2(Loss) | true |
