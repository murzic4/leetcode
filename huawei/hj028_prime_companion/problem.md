# HJ28. Prime companion (素数伴侣)

Pair up numbers so that every pair sums to a prime, and maximise the number of pairs.

**Difficulty:** Hard · **Topic:** Huawei 机试

**Original:** HJ28 on Nowcoder (华为机试)

## Statement

Given `n` positive integers, split them into pairs such that the sum of every pair is a prime number. Print the maximum number of pairs that can be formed.

## Input

Several groups may follow until the end of input. Each group is two lines:

- first line: `n` — an even number of integers
- second line: `n` positive integers, space-separated

## Output

For every group: one integer — the maximum number of prime pairs.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
4
2 5 6 13
2
3 6
```
**Output**
```
2
0
```
