# 1143. Longest Common Subsequence

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Dynamic Programming | String, Dynamic Programming, Longest Common Subsequence |

[Problem on LeetCode](https://leetcode.com/problems/longest-common-subsequence/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 67 ms (beats 9.1%), memory 33.3 MB (beats 6.8%)

## Why it works
`rec(i, j)` is the LCS length of the suffixes starting at `text1[i]` and `text2[j]`. If the characters match, take both: `1 + rec(i+1, j+1)`. If not, skip one character from either string and keep the better result. **Memoization** stores each `(i, j)` pair, so it is solved only once.

## Complexity
- **Time:** `O(m · n)`.
- **Space:** `O(m · n)` for the memo, plus up to `O(m + n)` recursion depth.

## How it could be improved
- **Bottom-up table:** filling the same states with loops avoids the function-call overhead, which is the main reason this version is slow.
- **Two rows:** each row only needs the next one, so space can drop to `O(min(m, n))`.
