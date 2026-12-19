# 344. Reverse String

[Problem link](https://leetcode.com/problems/reverse-string/)

## Problem
Given a character array holding a string, reverse it in place without allocating a second array.

## Approach
Use two pointers, one at the start and one at the end. Swap, then move both inward.

## Complexity
- Time: O(n)
- Space: O(1)

## Notes
The string is changed in place, so no second array is needed.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
