# HJ3. Ming's random numbers (明明的随机数)

Ming generated `N` random integers and wants to keep only the distinct ones, printed in ascending order.

**Difficulty:** Easy · **Topic:** Huawei 机试

**Original:** HJ3 on Nowcoder (华为机试)

## Statement

Given `N` integers, drop the duplicates and print what is left in ascending order, one value per line.

## Input

- first line: `N` (1 ≤ N ≤ 1000) — how many numbers follow
- next `N` lines: one integer each (1 ≤ value ≤ 500)

Several test groups may follow one another until the end of input.

## Output

For every group: the distinct values in ascending order, one per line.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
3
2
2
1
```
**Output**
```
1
2
```

**Input**
```
4
10
20
10
30
```
**Output**
```
10
20
30
```
