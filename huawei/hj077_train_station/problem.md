# HJ77. Train station (火车进站)

Enumerate every possible exit order of a single-track railway station.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ77 on Nowcoder (华为机试)

## Statement

`N` trains numbered by their entry order arrive one by one at a single-track station. The station is a stack: the last train that entered is the first one that can leave. Any train may leave at any moment as long as the tracks permit it.

Print every distinct exit order that can be produced, sorted lexicographically ascending.

## Input

- first line: `N` (0 < N < 10)
- second line: `N` distinct positive integers — the entry order

## Output

Every achievable exit order, one per line, numbers separated by single spaces.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
3
1 2 3
```
**Output**
```
1 2 3
1 3 2
2 1 3
2 3 1
3 2 1
```
