# House Robber

**Topic:** Dynamic Programming  
**Difficulty:** Medium

## Problem

You are a professional robber planning to rob houses along a street. You cannot rob two adjacent houses. Return the maximum amount of money you can rob.

## Example

### Input
`nums = [2,7,9,3,1]`

### Output
`12`

## Approach

At every house, choose between skipping it or robbing it and adding its money to the best result from two houses before.

## Complexity

- Time: `O(n)`
- Space: `O(1)`

## Interview Tip

For non-adjacent selection problems, consider the two choices: take the current element or skip it.
