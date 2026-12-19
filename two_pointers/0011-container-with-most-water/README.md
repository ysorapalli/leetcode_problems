# 11. Container With Most Water

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Two Pointers | Array, Two Pointers, Greedy |

[Problem on LeetCode](https://leetcode.com/problems/container-with-most-water/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 2 ms (beats 40.5%), memory 62.8 MB (beats 73.2%)

## Why it works
Start with the widest container and move **two pointers** inward. The shorter wall limits the area, so keeping it while the width shrinks can never do better. That makes it safe to move the shorter side every time.

## Complexity
- **Time:** `O(n)`, a single pass.
- **Space:** `O(1)`.

## How it could be improved
- Already optimal.
- Minor: `left < right` is enough, since the width is 0 when they meet.
- Minor: after moving a pointer, skip any walls that aren't taller than the one just left behind.
