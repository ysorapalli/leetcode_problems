# 735. Asteroid Collision

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Stack & Queue | Array, Stack, Simulation |

[Problem on LeetCode](https://leetcode.com/problems/asteroid-collision/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 2 ms (beats 36.3%), memory 22.4 MB (beats 12.4%)

## Why it works
The **stack** holds the asteroids that have survived so far. A collision only happens when the top moves right (`> 0`) and the current one moves left (`< 0`). Smaller tops explode and the check repeats. Equal sizes destroy both, and a larger top destroys the current asteroid.

## Complexity
- **Time:** `O(n)`, since each asteroid is pushed and popped at most once.
- **Space:** `O(n)`.

## How it could be improved
- **Use a `vector<int>` as the stack** (`push_back`, `pop_back`, `back`). It is already in the right order, so the copy and `reverse` at the end go away.
- The `asters.empty()` branch isn't needed, because the `while` condition already handles an empty stack.
- `int i = 0;` before the last loop is unused.
