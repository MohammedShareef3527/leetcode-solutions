# 121. Best Time to Buy and Sell Stock

[Problem link](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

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
