# Climbing Stairs

**Topic:** Dynamic Programming  
**Difficulty:** Easy

## Problem

You are climbing a staircase with n steps. You can climb either 1 or 2 steps at a time. Return the number of distinct ways to reach the top.

## Example

### Input
`n = 3`

### Output
`3`

## Approach

Use dynamic programming. The number of ways to reach step n equals the sum of ways to reach n-1 and n-2.

## Complexity

- Time: `O(n)`
- Space: `O(1)`

## Interview Tip

Recognize Fibonacci-style recurrence relations in counting problems.
