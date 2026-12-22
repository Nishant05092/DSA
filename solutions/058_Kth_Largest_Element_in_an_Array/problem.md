# Kth Largest Element in an Array

**Topic:** Heap / Quickselect  
**Difficulty:** Medium

## Problem

Given an integer array nums and an integer k, return the kth largest element in the array. It is the kth largest element in sorted order, not the kth distinct element.

## Example

### Input
`nums = [3,2,1,5,6,4], k = 2`

### Output
`5`

## Approach

Maintain a min heap of size k. Insert every element and remove the smallest element whenever the heap size exceeds k.

## Complexity

- Time: `O(n log k)`
- Space: `O(k)`

## Interview Tip

For Kth largest or smallest problems, a heap of size k is a common solution. Quickselect can achieve average O(n) time.
