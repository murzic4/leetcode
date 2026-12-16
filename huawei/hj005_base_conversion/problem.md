# HJ5. Base conversion (进制转换)

Convert a hexadecimal number written with the `0x` prefix into its decimal form.

**Difficulty:** Easy · **Topic:** Huawei 机试

**Original:** HJ5 on Nowcoder (华为机试)

## Statement

Read a hexadecimal literal such as `0xAA` and print its value in base 10.

## Input

One line per test group: a hexadecimal number with the `0x` prefix (letters are uppercase or lowercase). Several groups may follow until the end of input.

## Output

For every group: the decimal value on its own line.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
0xAA
```
**Output**
```
170
```

**Input**
```
0xA
```
**Output**
```
10
```
