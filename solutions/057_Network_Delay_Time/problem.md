# Network Delay Time

**Topic:** Graph / Dijkstra  
**Difficulty:** Medium

## Problem

You are given a directed weighted graph with n nodes numbered from 1 to n. Find the time it takes for a signal sent from node k to reach all nodes. Return -1 if some nodes cannot be reached.

## Example

### Input
`times = [[2,1,1],[2,3,1],[3,4,1]], n = 4, k = 2`

### Output
`2`

## Approach

Use Dijkstra's shortest path algorithm with a min heap. Calculate shortest distances from the source to every node and return the maximum distance.

## Complexity

- Time: `O((V + E) log V)`
- Space: `O(V + E)`

## Interview Tip

Dijkstra is suitable for shortest paths when edge weights are non-negative. Use Bellman-Ford when negative edges need to be supported.
