# 547. Number of Provinces

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Graphs | Depth-First Search, Breadth-First Search, Union-Find, Graph Theory |

[Problem on LeetCode](https://leetcode.com/problems/number-of-provinces/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 6 ms (beats 9.8%), memory 19.9 MB (beats 36.6%)

## Why it works
Each province is a **connected component**. For every city not visited yet, count a new province and run an iterative **DFS** with a stack to mark every city reachable from it.

## Complexity
- **Time:** `O(n³)` in the worst case. Cities are marked when popped, so in a dense graph the same city can be pushed many times, and every pop scans a full row.
- **Space:** `O(n²)` in the worst case, because of the duplicate stack entries.

## How it could be improved
- **Mark cities when they are pushed, not when they are popped.** Each city then enters the stack once, giving `O(n²)` time and `O(n)` space.
- The inner loop's `i` shadows the outer `i`. It works, but a different name such as `j` is safer.
- Union-Find is a good alternative, with the same `O(n²)` scan of the matrix.
