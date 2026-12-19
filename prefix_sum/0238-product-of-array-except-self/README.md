# 238. Product of Array Except Self

| Difficulty | Topic | LeetCode tags |
|---|---|---|
| Medium | Prefix Sum | Array, Prefix Sum |

[Problem on LeetCode](https://leetcode.com/problems/product-of-array-except-self/) · [Solution](solution.cpp)

**Best accepted submission (C++):** runtime 2 ms (beats 61.1%), memory 42.3 MB (beats 12.5%)

## Why it works
`left[i]` is the product of everything before `i`, and `right[i]` is the product of everything after it. Multiplying them gives the product of all the other elements **without using division**, so zeros need no special handling.

## Complexity
- **Time:** `O(n)`.
- **Space:** `O(n)` for `left` and `right`.

## How it could be improved
- **`O(1)` extra space** (the follow-up): store the prefix products directly in `answer`, then go right to left with one running suffix product and multiply it in.
