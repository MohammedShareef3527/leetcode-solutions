# 20. Valid Parentheses

[Problem link](https://leetcode.com/problems/valid-parentheses/)

## Problem
Given a string containing the bracket characters (), [] and {}, decide whether every bracket is closed by a bracket of the same type and in the correct order.

## Approach
Put every opening bracket on a stack. A closing bracket must match the last one put in.

## Complexity
- Time: O(n)
- Space: O(n)

## Notes
At the end the stack must be empty.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
