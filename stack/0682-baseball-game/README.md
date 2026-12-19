# 682. Baseball Game

[Problem link](https://leetcode.com/problems/baseball-game/)

## Problem
Given a list of operations, maintain a record of scores. A number pushes that score, '+' pushes the sum of the previous two, 'D' pushes double the previous one, and 'C' removes the previous one. Return the sum of all remaining scores.

## Approach
Store scores on a stack. C removes the last score, D doubles it, + adds the last two, and a number is pushed.

## Complexity
- Time: O(n)
- Space: O(n)

## Notes
atoi turns text such as "-2" into a number.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
