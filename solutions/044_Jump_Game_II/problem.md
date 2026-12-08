# Jump Game II

**Topic:** Greedy  
**Difficulty:** Medium

## Problem

Given an integer array nums, return the minimum number of jumps required to reach the last index. You can assume the last index is always reachable.

## Example

### Input
`nums = [2,3,1,1,4]`

### Output
`2`

## Approach

Treat the current jump range as a level. Track the farthest index reachable within this range. When reaching the end of the current range, increment the jump count.

## Complexity

- Time: `O(n)`
- Space: `O(1)`

## Interview Tip

Think of greedy jump ranges as levels of BFS. Each level represents one jump.
