# Combination Sum

**Topic:** Backtracking  
**Difficulty:** Medium

## Problem

Given an array of distinct integers candidates and a target integer target, return all unique combinations where the chosen numbers sum to target. You may use the same number unlimited times.

## Example

### Input
`candidates = [2,3,6,7], target = 7`

### Output
`[[2,2,3],[7]]`

## Approach

Use backtracking. At each index, either choose the current candidate again or move to the next candidate. Stop when the remaining target becomes zero or negative.

## Complexity

- Time: `Exponential in the worst case`
- Space: `O(target / min(candidates)) recursion depth, excluding output`

## Interview Tip

In backtracking, distinguish between reusing the current element and moving to the next element.
