# Median of Two Sorted Arrays

**Topic:** Binary Search  
**Difficulty:** Hard

## Problem

Given two sorted arrays nums1 and nums2 of sizes m and n respectively, return the median of the two sorted arrays. The overall runtime complexity should be O(log(m+n)).

## Example

### Input
`nums1 = [1,3], nums2 = [2]`

### Output
`2.0`

## Approach

Binary search on the smaller array to find a partition such that all elements on the left are smaller than or equal to all elements on the right. Use the partition sizes to calculate the median.

## Complexity

- Time: `O(log(min(m,n)))`
- Space: `O(1)`

## Interview Tip

This is an important advanced binary search problem. Focus on understanding the partition conditions rather than memorizing the code.
