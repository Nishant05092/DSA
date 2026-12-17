# Number of Islands

**Topic:** Graph / DFS / BFS  
**Difficulty:** Medium

## Problem

Given an m x n grid of '1's representing land and '0's representing water, return the number of islands. An island is surrounded by water and formed by connecting adjacent lands horizontally or vertically.

## Example

### Input
`grid = [[1,1,0,0],[1,0,0,1],[0,0,1,1]]`

### Output
`2`

## Approach

Traverse every cell. Whenever an unvisited land cell is found, increment the island count and run DFS to mark the entire connected component as visited.

## Complexity

- Time: `O(m * n)`
- Space: `O(m * n) worst-case recursion stack`

## Interview Tip

Connected component problems are commonly solved using DFS, BFS, or Disjoint Set Union.
