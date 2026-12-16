# HJ20. Password validation (密码验证合格程序)

Check every candidate password against three rules and print `OK` or `NG`.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ20 on Nowcoder (华为机试)

## Statement

A password is valid (`OK`) when all three rules hold:

1. it is at least 9 characters long;
2. it contains at least 3 of the 4 character classes: uppercase letter, lowercase letter, digit, any other character;
3. it contains no two **non-overlapping** equal substrings of length 3 or more.

Anything else is `NG`.

## Input

One password per line; the input continues until the end of file. Passwords contain no spaces.

## Output

For every line of input: `OK` or `NG` on its own line.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
021Abc9000
021Abc9Abc1
021ABC9000
021$bc9000
021Abc1111
```
**Output**
```
OK
NG
NG
OK
OK
```

**Input**
```
Abc1@
A1@ababa@1A
```
**Output**
```
NG
OK
```
