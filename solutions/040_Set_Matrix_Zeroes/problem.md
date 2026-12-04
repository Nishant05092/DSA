# Set Matrix Zeroes

**Topic:** Matrix  
**Difficulty:** Medium

## Problem

Given an m x n integer matrix, if an element is zero, set its entire row and column to zero. You must do it in place.

## Example

### Input
`matrix = [[1,1,1],[1,0,1],[1,1,1]]`

### Output
`[[1,0,1],[0,0,0],[1,0,1]]`

## Approach

Use the first row and first column as markers to indicate which rows and columns should be set to zero. Handle their original zero states separately.

## Complexity

- Time: `O(m * n)`
- Space: `O(1)`

## Interview Tip

Matrix problems often have optimized solutions that use the first row and column as auxiliary storage.
