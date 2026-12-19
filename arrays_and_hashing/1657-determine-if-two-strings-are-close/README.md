# 1657. Determine if Two Strings Are Close

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Arrays & Hashing | Hash Table, String, Sorting, Counting |

[Problem on LeetCode](https://leetcode.com/problems/determine-if-two-strings-are-close/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 40 ms (beats 14.7%), memory 23.6 MB (beats 37.9%)

## Why it works
Swapping positions means order doesn't matter. Swapping two letters everywhere means **frequencies can be reassigned** between letters that already exist. So two words are close when they have the same length, use the same set of letters, and have the same frequencies once sorted.

## Complexity
- **Time:** `O(n)`. Sorting 26 counts is constant.
- **Space:** `O(1)`, for fixed-size counts and sets of at most 26 letters.

## How it could be improved
- **Drop the two `unordered_set`s:** the words use the same letters when `(w1[i] == 0) == (w2[i] == 0)` for all 26 letters. This avoids a hash insert for every character, which is the slowest part here.
