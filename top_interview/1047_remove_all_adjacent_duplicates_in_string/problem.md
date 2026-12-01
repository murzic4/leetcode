# 1047. Remove All Adjacent Duplicates In String

You are given a string `s` consisting of lowercase English letters. A duplicate removal consists of choosing two adjacent and equal letters and removing them.

Repeatedly make duplicate removals on `s` until no such duplicates exist. Return the final string.

**Difficulty:** Easy · **Topic:** Stack

**LeetCode:** https://leetcode.com/problems/remove_all_adjacent_duplicates_in_string/

## Signature

```cpp
string removeDuplicates(string s)
```

## Examples

- s = "abbaca" -> "ca"
- s = "azxxzy" -> "ay"
