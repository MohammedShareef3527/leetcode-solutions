# 121. Best Time to Buy and Sell Stock

[Problem link](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Problem
Given an array where each value is the price of a stock on one day, find the largest profit obtainable by buying on one day and selling on a later day. If no profit is possible, return 0.

## Approach
Walk through the prices once. Keep the cheapest price seen and the biggest profit seen.

## Complexity
- Time: O(n)
- Space: O(1)

## Notes
If prices only fall, the answer is 0.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
