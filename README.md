# CE101 Assignment: Best Time to Buy and Sell Stock (LeetCode 121)

- **Student:** Dan KALABA UTANFYA (ID: `220513517`)
- **Problem:** [LeetCode 121 — Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
- **Environment:** MinGW.org GCC-6.3.0-1 on Windows 11 (Intel Core i7-8565U @ 1.80GHz)

## Repository Structure
- `original.c` — Baseline brute-force solution ($O(n^2)$ time, $O(n)$ auxiliary space using a VLA) with starter test cases.
- `optimized_time.c` — Single-pass minimum-price and best-profit tracking solution ($O(n)$ time, $O(1)$ auxiliary space).
- `optimized_space.c` — Space-optimized single-pass variant ($O(n)$ time, $O(1)$ auxiliary space).
- `space_only_variant.c` — Auxiliary-space reduction variant ($O(n^2)$ time, $O(1)$ auxiliary space).
- `extra_tests.c` — Additional test cases (`{5}`, `{1, 2}`, `{2, 4, 1}`, `{3, 3, 3}`, `{2, 1, 2, 0, 1}`).
- `benchmark.c` — Runtime benchmark comparing $O(n^2)$ and $O(n)$ implementations for $n = 1,000$, $10,000$, and $50,000$.
- `report.pdf` — Written report covering complexity analysis, traces, tests, benchmarks, memory/trade-offs, and AI disclosure.
- `screenshots/` — Verification captures (`test_original.png`, `extra_tests.png`, `benchmark.png`).

## Build and Run (PowerShell / GCC)

### Compile
```powershell
gcc -std=c99 -Wall -Wextra original.c -o original
gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
gcc -std=c99 -Wall -Wextra space_only_variant.c -o space_only_variant
gcc -std=c99 -Wall -Wextra extra_tests.c -o extra_tests
gcc -std=c99 -O2 -Wall -Wextra benchmark.c -o benchmark
