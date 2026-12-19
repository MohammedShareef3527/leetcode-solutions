# 21. Merge Two Sorted Lists

[Problem link](https://leetcode.com/problems/merge-two-sorted-lists/)

## Problem
Given the heads of two linked lists that are already sorted in increasing order, join them into a single sorted linked list and return its head.

## Approach
Compare the first node of both lists and attach the smaller one. Attach what is left at the end.

## Complexity
- Time: O(n + m)
- Space: O(1)

## Notes
A dummy start node avoids a special case for the first node.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
