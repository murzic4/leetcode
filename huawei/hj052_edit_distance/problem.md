# HJ52. Edit distance (计算字符串的编辑距离)

Compute the Levenshtein distance between two strings.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ52 on Nowcoder (华为机试)

## Statement

The edit distance between two strings is the minimum number of single-character operations — insert, delete or substitute — needed to turn one string into the other.

## Input

Two lines: the two strings (1 ≤ length ≤ 1000).

## Output

One integer — the edit distance.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
abcdefg
abcdef
```
**Output**
```
1
```
