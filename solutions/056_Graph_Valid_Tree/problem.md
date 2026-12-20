# Graph Valid Tree

**Topic:** Graph / DFS / DSU  
**Difficulty:** Medium

## Problem

Given n nodes labeled from 0 to n - 1 and a list of undirected edges, determine whether these edges form a valid tree.

## Example

### Input
`n = 5, edges = [[0,1],[0,2],[0,3],[1,4]]`

### Output
`true`

## Approach

A valid undirected tree must have exactly n-1 edges and be connected. Check the edge count, then run DFS to verify connectivity.

## Complexity

- Time: `O(V + E)`
- Space: `O(V + E)`

## Interview Tip

For an undirected graph, a tree must be both connected and acyclic. Having exactly n-1 edges plus connectivity guarantees both.
