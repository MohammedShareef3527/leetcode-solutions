# 242. Valid Anagram

[Problem link](https://leetcode.com/problems/valid-anagram/)

## Problem
Given two strings, decide whether the second is an anagram of the first, that is, whether both contain exactly the same letters with the same counts.

## Approach
Keep 26 counters. Add for each letter in the first word and subtract for each letter in the second.

## Complexity
- Time: O(n)
- Space: O(1)

## Notes
Works because the input has only lowercase English letters.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
