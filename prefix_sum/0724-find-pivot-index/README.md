# 724. Find Pivot Index

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Easy | Prefix Sum | Array, Prefix Sum |

[Problem on LeetCode](https://leetcode.com/problems/find-pivot-index/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 2 ms (beats 25.8%), memory 36.9 MB (beats 13.1%)

## Why it works
`lsums[i]` is the sum of everything left of `i`, and `rsums[i]` is the sum of everything right of it. Both are filled in one loop. The first index where they match is the leftmost pivot.

## Complexity
- **Time:** `O(n)`.
- **Space:** `O(n)` for the two arrays.

## How it could be improved
- **`O(1)` space:** compute the total first, then keep a running `left`. The right side is `total - left - nums[i]`, so no arrays are needed.
- `minidx` is unused.
