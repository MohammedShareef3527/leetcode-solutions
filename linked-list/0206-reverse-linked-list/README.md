# 206. Reverse Linked List

[Problem link](https://leetcode.com/problems/reverse-linked-list/)

## Approach
Visit each node and point its next link to the node before it.

## Complexity
- Time: O(n)
- Space: O(1)

## Notes
Save the next node before changing the link, or the rest of the list is lost.

## Run the tests
```
gcc -Wall test.c -o test && ./test
```

## Accepted on LeetCode
![Accepted](accepted.jpg)
