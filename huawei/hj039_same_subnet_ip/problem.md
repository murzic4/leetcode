# HJ39. Same subnet (判断两个IP是否属于同一子网)

Decide whether two IPv4 addresses belong to the same subnet under a given mask.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ39 on Nowcoder (华为机试)

## Statement

Read a subnet mask and two IPv4 addresses. Print:

- `1` — the mask or either address is malformed;
- `0` — both addresses are valid and belong to the same subnet;
- `2` — both addresses are valid and belong to different subnets.

A mask is valid only when it has exactly four octets in `0..255` and its 32 bits are a contiguous run of `1`s followed by `0`s (so `255.255.0.255` is invalid). An address is valid only when it has exactly four octets in `0..255`.

## Input

Three lines: the mask, the first IP, the second IP.

## Output

One integer — `0`, `1` or `2`.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
255.255.255.0
192.168.224.256
192.168.10.4
```
**Output**
```
1
```

**Input**
```
255.0.0.0
193.194.202.15
232.43.7.59
```
**Output**
```
2
```

**Input**
```
255.255.255.0
192.168.0.254
192.168.0.1
```
**Output**
```
0
```
