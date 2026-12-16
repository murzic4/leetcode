# HJ43. Maze problem (迷宫问题)

Find the path through a grid maze from the top-left cell to the bottom-right one.

**Difficulty:** Medium · **Topic:** Huawei 机试

**Original:** HJ43 on Nowcoder (华为机试)

## Statement

The maze is an `N × M` grid where `0` is a free cell and `1` is a wall. Starting at `(0, 0)`, move up, down, left or right between free cells without visiting any cell twice, and reach `(N-1, M-1)`.

The test data guarantees that exactly one such path exists.

## Input

- first line: `N M` — number of rows and columns
- next `N` lines: `M` integers, `0` or `1`

## Output

The path, one cell per line in the form `(row,col)` — parentheses and comma, no spaces, 0-based. The first line is `(0,0)`, the last is `(N-1,M-1)`.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
5 5
0 1 0 0 0
0 1 1 1 0
0 0 0 0 0
0 1 1 1 0
0 0 0 1 0
```
**Output**
```
(0,0)
(1,0)
(2,0)
(2,1)
(2,2)
(2,3)
(2,4)
(3,4)
(4,4)
```

**Input**
```
5 5
0 1 0 0 0
0 1 0 1 0
0 0 0 0 1
0 1 1 1 0
0 0 0 0 0
```
**Output**
```
(0,0)
(1,0)
(2,0)
(3,0)
(4,0)
(4,1)
(4,2)
(4,3)
(4,4)
```
