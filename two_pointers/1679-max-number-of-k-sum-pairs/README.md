# 1679. Max Number of K-Sum Pairs

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Two Pointers | Array, Hash Table, Two Pointers, Sorting |

[Problem on LeetCode](https://leetcode.com/problems/max-number-of-k-sum-pairs/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 101 ms (beats 43.7%), memory 61.8 MB (beats 69.6%)

## Why it works
After sorting, **two pointers** start at both ends. If the pair sums to `k`, count it and move both inward. If the sum is too small, only a larger left value can help. If it's too big, only a smaller right value can.

## Complexity
- **Time:** `O(n log n)` for the sort, then one `O(n)` pass.
- **Space:** `O(log n)` for the sort's recursion.

## How it could be improved
- **Hash map, `O(n)` on average:** for each number, check whether an unused `k - num` was seen earlier. If so, count the pair and use it up; otherwise store the number. This costs `O(n)` space.
- Naming a variable `max` hides `std::max`. Something like `pairs` is clearer.
