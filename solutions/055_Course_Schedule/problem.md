# Course Schedule

**Topic:** Graph / Topological Sort  
**Difficulty:** Medium

## Problem

There are numCourses courses labeled from 0 to numCourses - 1. Given prerequisite pairs, determine if it is possible to finish all courses.

## Example

### Input
`numCourses = 2, prerequisites = [[1,0]]`

### Output
`true`

## Approach

Use Kahn's algorithm for topological sorting. Build a directed graph and calculate indegrees. Process nodes with indegree zero using a queue. If all nodes are processed, there is no cycle.

## Complexity

- Time: `O(V + E)`
- Space: `O(V + E)`

## Interview Tip

Topological sorting is useful for dependency resolution and detecting cycles in directed graphs.
