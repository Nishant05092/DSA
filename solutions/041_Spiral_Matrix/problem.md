# Spiral Matrix

**Topic:** Matrix  
**Difficulty:** Medium

## Problem

Given an m x n matrix, return all elements of the matrix in spiral order.

## Example

### Input
`matrix = [[1,2,3],[4,5,6],[7,8,9]]`

### Output
`[1,2,3,6,9,8,7,4,5]`

## Approach

Maintain four boundaries: top, bottom, left, and right. Traverse each boundary in clockwise order and shrink the boundaries after every traversal.

## Complexity

- Time: `O(m * n)`
- Space: `O(1) excluding output`

## Interview Tip

Carefully update matrix boundaries and check them before traversing the remaining rows or columns.
