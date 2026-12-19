# 435. Non-overlapping Intervals

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Intervals | Array, Dynamic Programming, Greedy, Sorting |

[Problem on LeetCode](https://leetcode.com/problems/non-overlapping-intervals/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 47 ms (beats 50.5%), memory 94 MB (beats 55.8%)

## Why it works
Removing the fewest intervals is the same as keeping the most that don't overlap. **Greedy:** sort by end time and always keep the interval that finishes earliest, since it leaves the most room for the rest. `count` is the number kept, so the answer is `l - count`.

## Complexity
- **Time:** `O(n log n)` for the sort.
- **Space:** `O(log n)` for the sort's recursion.

## How it could be improved
- Already the optimal, standard approach.
- Minor: storing the end value of the last kept interval reads more clearly than storing its index `prev`.
