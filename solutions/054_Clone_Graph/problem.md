# Clone Graph

**Topic:** Graph / Hashing  
**Difficulty:** Medium

## Problem

Given a reference to a node in a connected undirected graph, return a deep copy of the graph.

## Example

### Input
`adjList = [[2,4],[1,3],[2,4],[1,3]]`

### Output
`A deep copy of the original graph`

## Approach

Use DFS and an unordered_map to map each original node to its cloned node. This prevents creating duplicate clones and handles cycles.

## Complexity

- Time: `O(V + E)`
- Space: `O(V)`

## Interview Tip

When cloning graph structures containing cycles, maintain a mapping of original nodes to cloned nodes.
