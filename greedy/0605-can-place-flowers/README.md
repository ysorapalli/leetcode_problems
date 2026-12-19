# 605. Can Place Flowers

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Easy | Greedy | Array, Greedy |

[Problem on LeetCode](https://leetcode.com/problems/can-place-flowers/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 0 ms (beats 100.0%), memory 24 MB (beats 55.0%)

## Why it works
**Greedy:** scan left to right and plant in every empty plot whose neighbours are also empty. Planting as early as possible never reduces how many fit later. Plots past either end count as empty.

## Complexity
- **Time:** `O(n)`.
- **Space:** `O(1)`.

## How it could be improved
- Return `true` as soon as `n <= 0` instead of scanning the whole bed.
- The code changes `flowerbed`. If the input must stay intact, skip the next plot after planting instead of writing to the array.
