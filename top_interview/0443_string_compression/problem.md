# 443. String Compression

Given an array of characters `chars`, compress it in place using the following algorithm:

Begin with an empty string. For each group of consecutive repeating characters:

1. if the group's length is `1`, append the character to the result;
2. otherwise, append the character followed by the group's length.

The compressed string must be stored in the input array `chars` (in place). Return the new length of the array.

**Difficulty:** Medium · **Topic:** Two Pointers

**LeetCode:** https://leetcode.com/problems/string_compression/

## Signature

```cpp
int compress(vector<char>& chars)
```

## Examples

- chars = ["a","a","b","b","c","c","c"] -> 6, chars becomes ["a","2","b","2","c","3"]
- chars = ["a"] -> 1, chars becomes ["a"]
- chars = ["a","b","b","b","b","b","b","b","b","b","b","b","b"] -> 4, chars becomes ["a","b","1","2"]
