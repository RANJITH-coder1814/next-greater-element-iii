# Next Greater Element III

## Problem
Given a positive integer `n`, find the smallest integer that contains exactly the same digits and is greater than `n`.

Return `-1` if no such integer exists or if it exceeds the 32-bit integer range.

## Approach
- Use the next permutation algorithm.
- Find the first decreasing digit from the right.
- Swap it with the next greater digit.
- Reverse the suffix.

## Time Complexity
O(n)

## Space Complexity
O(1)

## Language
C++
