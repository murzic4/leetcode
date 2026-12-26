# 394. Decode String

Given an encoded string, return its decoded form.

The encoding rule is: `k[encoded_string]`, where the `encoded_string` inside the square brackets is being repeated exactly `k` times. `k` is guaranteed to be a positive integer.

You may assume that the input string is always valid: the brackets are well-formed, and there are no extra white spaces.

**Difficulty:** Medium · **Topic:** Stack

**LeetCode:** https://leetcode.com/problems/decode_string/

## Signature

```cpp
string decodeString(string s)
```

## Examples

- s = "3[a]2[bc]" -> "aaabcbc"
- s = "3[a2[c]]" -> "accaccacc"
- s = "2[abc]3[cd]ef" -> "abcabccdcdcdef"
