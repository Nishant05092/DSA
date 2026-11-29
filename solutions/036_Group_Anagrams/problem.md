# Group Anagrams

**Topic:** String / Hashing  
**Difficulty:** Medium

## Problem

Given an array of strings, group the anagrams together. You can return the answer in any order.

## Example

### Input
`strs = ["eat","tea","tan","ate","nat","bat"]`

### Output
`[["eat","tea","ate"],["tan","nat"],["bat"]]`

## Approach

Sort each string to create a common key for all its anagrams. Store strings with the same key in an unordered_map.

## Complexity

- Time: `O(n * k log k), where k is the maximum string length`
- Space: `O(n * k)`

## Interview Tip

Find a canonical representation when different inputs need to be grouped by equivalent properties.
