# 443. String Compression

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Two Pointers | Two Pointers, String |

[Problem on LeetCode](https://leetcode.com/problems/string-compression/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 0 ms (beats 100.0%), memory 13.8 MB (beats 32.5%)

## Why it works
`left` marks the start of a group of equal characters and `right` runs to its end. The group length is `right - left`. The character is written once, followed by the digits of the length when it is more than 1.

## Complexity
- **Time:** `O(n)`.
- **Space:** `O(n)` for the extra vector `s`.

## How it could be improved
- **Write in place:** the problem asks for constant extra space, and this version builds a second array. Keep a `write` index into `chars` instead. It never passes `right`, because the compressed group is never longer than the original, so nothing unread is overwritten.
