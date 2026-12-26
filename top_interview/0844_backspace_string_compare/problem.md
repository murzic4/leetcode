# 844. Backspace String Compare

Given two strings `s` and `t`, return `true` if they are equal when both are typed into empty text editors. `'#'` means a backspace character.

**Difficulty:** Easy · **Topic:** Stack

**LeetCode:** https://leetcode.com/problems/backspace_string_compare/

## Signature

```cpp
bool backspaceCompare(string s, string t)
```

## Examples

- s = "ab#c", t = "ad#c" -> true
- s = "ab##", t = "c#d#" -> true
- s = "a#c", t = "b" -> false
