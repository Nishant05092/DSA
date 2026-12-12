# Unique Paths

**Topic:** Dynamic Programming / Matrix  
**Difficulty:** Medium

## Problem

A robot is located at the top-left corner of an m x n grid. It can move only down or right. Return the number of unique paths to reach the bottom-right corner.

## Example

### Input
`m = 3, n = 7`

### Output
`28`

## Approach

Use a one-dimensional DP array. The number of paths to a cell equals the paths from the top plus the paths from the left.

## Complexity

- Time: `O(m * n)`
- Space: `O(n)`

## Interview Tip

Grid DP problems often use transitions from the top and left cells.
