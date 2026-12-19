# 2352. Equal Row and Column Pairs

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Arrays & Hashing | Array, Hash Table, Matrix, Simulation |

[Problem on LeetCode](https://leetcode.com/problems/equal-row-and-column-pairs/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 11 ms (beats 84.9%), memory 31.1 MB (beats 70.4%)

## Why it works
Count how many times each row appears, using the whole row as the **map key**. Then build each column as a vector and look it up. Every match adds the number of rows equal to that column.

## Complexity
- **Time:** `O(n² log n)`: `n` inserts and `n` lookups, each doing `O(log n)` comparisons of length-`n` vectors.
- **Space:** `O(n²)` for the stored rows.

## How it could be improved
- **Hash the rows:** an `unordered_map` with a custom hash (or a trie of rows) brings the time to `O(n²)` on average.
- `row` and `col` are unused.
