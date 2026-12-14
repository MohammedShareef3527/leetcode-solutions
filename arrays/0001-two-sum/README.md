# 1. Two Sum

[Problem link](https://leetcode.com/problems/two-sum/)

## Approach
Check every pair of numbers. When a pair adds up to the target, return both positions.

## Complexity
- Time: O(n^2)
- Space: O(1)

## Notes
A hash table can make this O(n), but the two-loop method is easier to explain in C.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
