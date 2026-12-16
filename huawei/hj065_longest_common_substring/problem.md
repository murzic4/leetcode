# HJ65. Longest common substring (查找两个字符串a,b中的最长公共子串)

Return the longest substring that occurs in both strings.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ65 on Nowcoder (华为机试)

## Statement

The substring must be contiguous. If several substrings share the maximum length, return the one that occurs first in the shorter string.

## Input

Two lines: the two strings (1 ≤ length ≤ 300).

## Output

One line — the longest common substring.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
abcdefghijklmnop
abcsafjklmnopqrstuvw
```
**Output**
```
jklmnop
```

**Input**
```
abcd
zabxcd
```
**Output**
```
ab
```
