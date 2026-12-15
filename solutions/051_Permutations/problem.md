# Permutations

**Topic:** Backtracking  
**Difficulty:** Medium

## Problem

Given an array nums of distinct integers, return all possible permutations.

## Example

### Input
`nums = [1,2,3]`

### Output
`[[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]`

## Approach

Use backtracking with a visited array. Select an unused element, add it to the current permutation, recursively continue, and backtrack.

## Complexity

- Time: `O(n * n!)`
- Space: `O(n) auxiliary space excluding output`

## Interview Tip

Subsets use include/exclude decisions, while permutations require tracking which elements have already been used.
