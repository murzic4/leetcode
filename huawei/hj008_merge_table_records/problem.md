# HJ8. Merge table records (合并表记录)

Merge records that share the same key by summing their values, then print them ordered by key.

**Difficulty:** Easy · **Topic:** Huawei 机试

**Original:** HJ8 on Nowcoder (华为机试)

## Statement

The input is a table of `n` records, each one a pair `index value`. Records with the same `index` are merged into one whose value is the sum of theirs.

## Input

- first line: `n` (1 ≤ n ≤ 500)
- next `n` lines: `index value`, space-separated integers

## Output

The merged records, one per line as `index value`, in ascending order of `index`.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
4
0 1
0 2
1 2
3 4
```
**Output**
```
0 3
1 2
3 4
```

**Input**
```
3
2 5
1 6
2 7
```
**Output**
```
1 6
2 12
```
