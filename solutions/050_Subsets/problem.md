# Subsets

**Topic:** Backtracking  
**Difficulty:** Medium

## Problem

Given an integer array nums of unique elements, return all possible subsets, also known as the power set.

## Example

### Input
`nums = [1,2,3]`

### Output
`[[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]`

## Approach

Use backtracking. At every index, make two choices: include the current element or exclude it.

## Complexity

- Time: `O(n * 2^n)`
- Space: `O(n) auxiliary recursion space, excluding output`

## Interview Tip

Subsets are a fundamental include-or-exclude backtracking pattern. An array of n elements has 2^n subsets.
