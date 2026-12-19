# 1926. Nearest Exit from Entrance in Maze

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Graphs | Array, Breadth-First Search, Matrix |

[Problem on LeetCode](https://leetcode.com/problems/nearest-exit-from-entrance-in-maze/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 18 ms (beats 26.7%), memory 40.6 MB (beats 21.8%)

## Why it works
**BFS** from the entrance explores the maze in rings of increasing distance. `mins` goes up once per ring, so it is the number of steps to every cell in the current ring. Any border cell other than the entrance is an exit, and the smallest distance seen is the answer.

## Complexity
- **Time:** `O(m · n)`.
- **Space:** `O(m · n)` for `visited` and the queue.

## How it could be improved
- **Return early:** BFS reaches the nearest exit first, so `return mins;` at the first exit avoids searching the rest of the maze. `minmins` is then unnecessary.
- `visited[x][y] = 1` after taking a cell from the queue is redundant, because cells are already marked when they are pushed.
- Marking visited cells as `'+'` in `maze` removes the extra matrix, at the cost of changing the input.
