# 416. Partition Equal Subset Sum

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Dynamic Programming | Array, Dynamic Programming, Knapsack Problem, 0-1 Knapsack |

[Problem on LeetCode](https://leetcode.com/problems/partition-equal-subset-sum/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 127 ms (beats 60.1%), memory 17.5 MB (beats 56.1%)

## Why it works
If the total is odd, an equal split is impossible. Otherwise the question becomes: can some subset sum to `k = sum / 2`? This is **0/1 knapsack**. `dp[i][j]` says whether the first `i` numbers can make sum `j`. Each number is either skipped (`dp[i-1][j]`) or used once (`dp[i-1][j - nums[i-1]]`).

## Complexity
- **Time:** `O(n · k)`, where `k = sum / 2`.
- **Space:** `O(n · k)` for the 2-D table.

## How it could be improved
- **1-D table:** each row only reads the row above, so one `vector<bool>` of size `k + 1` is enough. Loop `j` from `k` down to `nums[i]`, so each number is used at most once. Space drops to `O(k)`.
- **`bitset`:** `bits |= bits << x` for each number does the same update 64 sums at a time and is much faster in practice.
- Return early as soon as `dp[i][k]` becomes true.
