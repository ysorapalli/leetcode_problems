# 334. Increasing Triplet Subsequence

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Greedy | Array, Greedy, Longest Increasing Subsequence |

[Problem on LeetCode](https://leetcode.com/problems/increasing-triplet-subsequence/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 3 ms (beats 15.6%), memory 115.4 MB (beats 92.7%)

## Why it works
`min1` is the smallest value so far, and `min2` is the smallest value that has something smaller before it. Any number larger than `min2` completes a triplet. If `min1` is updated after `min2`, the result is still valid, because `min2` was set when a smaller value had already appeared.

## Complexity
- **Time:** `O(n)`, a single pass.
- **Space:** `O(1)`.

## How it could be improved
- Already optimal.
- Minor: the `l < 3` check isn't needed, since the loop can't return `true` with fewer than 3 numbers.
