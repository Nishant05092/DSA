# Rotate Image

**Topic:** Matrix  
**Difficulty:** Medium

## Problem

You are given an n x n 2D matrix representing an image. Rotate the image 90 degrees clockwise in place.

## Example

### Input
`matrix = [[1,2,3],[4,5,6],[7,8,9]]`

### Output
`[[7,4,1],[8,5,2],[9,6,3]]`

## Approach

First transpose the matrix by swapping matrix[i][j] with matrix[j][i]. Then reverse every row.

## Complexity

- Time: `O(n²)`
- Space: `O(1)`

## Interview Tip

A 90-degree clockwise rotation can be achieved using transpose followed by reversing each row.
