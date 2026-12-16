# 1702. Maximum Binary String After Change

You are given a binary string `binary` consisting of only `'0'`s or `'1'`s. You can apply each of the following operations any number of times:

1. If the string contains the substring `"00"`, you can replace it with `"10"`.
2. If the string contains the substring `"10"`, you can replace it with `"01"`.

Return the maximum binary string you can obtain after any number of operations. Binary string `x` is greater than binary string `y` if `x`'s decimal representation is greater than `y`'s.

**Difficulty:** Medium · **Topic:** Array/String

**LeetCode:** https://leetcode.com/problems/maximum_binary_string_after_change/

## Signature

```cpp
string maximumBinaryString(string binary)
```

## Examples

- binary = "000110" -> "111011"
- binary = "01" -> "01"
