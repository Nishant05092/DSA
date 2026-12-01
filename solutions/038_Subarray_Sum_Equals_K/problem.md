# Subarray Sum Equals K

**Topic:** Prefix Sum / Hashing  
**Difficulty:** Medium

## Problem

Given an array of integers nums and an integer k, return the total number of continuous subarrays whose sum equals k.

## Example

### Input
`nums = [1,1,1], k = 2`

### Output
`2`

## Approach

Maintain a running prefix sum. For every position, look for the frequency of prefixSum - k in a hash map.

## Complexity

- Time: `O(n) average`
- Space: `O(n)`

## Interview Tip

Remember the equation: prefixSum[j] - prefixSum[i] = k. This is a fundamental prefix-sum pattern.
