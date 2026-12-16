# HJ71. Wildcard matching (字符串通配符)

Match a string against a pattern that uses `*` and `?`.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ71 on Nowcoder (华为机试)

## Statement

Implement two wildcards:

- `*` matches zero or more characters;
- `?` matches exactly one character.

The characters that `*` and `?` are allowed to consume are **only English letters and digits** — a `.` or any other symbol in the string can be matched only by the same literal character in the pattern.

Matching is case-insensitive.

## Input

Two lines: the pattern, then the string to match (1 ≤ length ≤ 100).

## Output

`true` or `false` in lowercase, on its own line.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
te?t*.*
txt12.xls
```
**Output**
```
false
```

**Input**
```
t?t*1*.*
txt12.xls
```
**Output**
```
true
```
