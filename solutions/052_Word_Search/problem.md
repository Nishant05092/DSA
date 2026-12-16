# Word Search

**Topic:** Backtracking / Matrix  
**Difficulty:** Medium

## Problem

Given an m x n grid of characters and a string word, return true if the word exists in the grid. Adjacent cells must be horizontally or vertically neighboring, and the same cell cannot be used more than once.

## Example

### Input
`board = [[A,B,C,E],[S,F,C,S],[A,D,E,E]], word = "ABCCED"`

### Output
`true`

## Approach

Try starting DFS from every cell matching the first character. Explore four directions while marking visited cells temporarily. Backtrack after each attempt.

## Complexity

- Time: `O(m * n * 3^L) for L > 1, as the first move can have four choices and subsequent moves at most three`
- Space: `O(m * n + L) including visited storage and recursion`

## Interview Tip

Always restore the visited state during backtracking. Forgetting to unmark a cell can cause incorrect results.
