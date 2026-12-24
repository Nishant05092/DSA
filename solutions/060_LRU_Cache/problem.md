# LRU Cache

**Topic:** Design / Hashing / Doubly Linked List  
**Difficulty:** Medium

## Problem

Design a data structure that follows the Least Recently Used (LRU) cache policy. Implement get(key) and put(key, value), both in O(1) average time.

## Example

### Input
`LRUCache cache = new LRUCache(2); put(1,1); put(2,2); get(1); put(3,3); get(2)`

### Output
`get(1) = 1, get(2) = -1`

## Approach

Use a doubly linked list to maintain usage order and an unordered_map to locate nodes in O(1) average time. The most recently used node stays near the head, and the least recently used node stays near the tail.

## Complexity

- Time: `O(1) average per get and put`
- Space: `O(capacity)`

## Interview Tip

LRU Cache is a classic system-design-oriented DSA question. Understand why a hash map alone or a queue alone cannot efficiently implement all required operations.
