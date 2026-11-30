# Encode and Decode Strings

**Topic:** String / Design  
**Difficulty:** Medium

## Problem

Design an algorithm to encode a list of strings into one string and decode it back into the original list of strings.

## Example

### Input
`["hello","world"]`

### Output
`["hello","world"]`

## Approach

Prefix each string with its length followed by a delimiter. During decoding, read the length and extract exactly that many characters.

## Complexity

- Time: `O(S), where S is the total number of characters`
- Space: `O(S)`

## Interview Tip

Length-prefix encoding avoids ambiguity when strings contain delimiters or special characters.
