# Coin Change

**Topic:** Dynamic Programming  
**Difficulty:** Medium

## Problem

You are given an integer array coins representing coin denominations and an integer amount. Return the fewest number of coins needed to make up that amount. If it cannot be made, return -1.

## Example

### Input
`coins = [1,2,5], amount = 11`

### Output
`3`

## Approach

Use bottom-up dynamic programming. Let dp[i] represent the minimum coins needed to make amount i. Try every coin denomination.

## Complexity

- Time: `O(amount * n), where n is the number of coin denominations`
- Space: `O(amount)`

## Interview Tip

Define the DP state clearly before writing transitions. Here dp[i] represents the minimum coins required for amount i.
