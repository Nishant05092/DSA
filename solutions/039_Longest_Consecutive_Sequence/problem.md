# Longest Consecutive Sequence

**Topic:** Array / Hashing  
**Difficulty:** Medium

## Problem

Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence. Your algorithm must run in O(n) time.

## Example

### Input
`nums = [100,4,200,1,3,2]`

### Output
`4`

## Approach

Insert all numbers into an unordered_set. Start counting only when the current number has no predecessor in the set.

## Complexity

- Time: `O(n) average`
- Space: `O(n)`

## Interview Tip

Avoid sorting when the problem explicitly demands O(n). Hash sets can help identify sequence starting points.
