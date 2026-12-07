# Jump Game

**Topic:** Greedy  
**Difficulty:** Medium

## Problem

Given an integer array nums, where each element represents the maximum jump length from that position, determine if you can reach the last index.

## Example

### Input
`nums = [2,3,1,1,4]`

### Output
`true`

## Approach

Maintain the farthest reachable index. If the current index exceeds the farthest reachable index, return false.

## Complexity

- Time: `O(n)`
- Space: `O(1)`

## Interview Tip

Greedy algorithms often work by maintaining the farthest reachable position or the best choice so far.
