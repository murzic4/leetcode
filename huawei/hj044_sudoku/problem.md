# HJ44. Sudoku (数独)

Fill a partially completed 9×9 Sudoku grid.

**Difficulty:** Hard · **Topic:** Huawei 机试

**Original:** HJ44 on Nowcoder (华为机试)

## Statement

The input is a 9×9 grid where `0` marks an empty cell. Fill every empty cell so that each row, each column and each of the nine 3×3 boxes contains every digit from `1` to `9` exactly once.

The input is guaranteed to have a unique solution.

## Input

9 lines, 9 space-separated integers each; `0` is an empty cell.

## Output

The completed grid — 9 lines, 9 integers each, separated by single spaces.

## Interface

```cpp
string solve(const string& input)
```

`input` is the whole stdin text, the returned string is the expected stdout text.

## Examples

**Input**
```
0 9 2 4 8 1 7 6 3
4 1 3 7 6 2 9 8 5
8 6 7 3 5 9 4 1 2
6 2 4 1 9 5 3 7 8
7 5 9 8 4 3 1 2 6
1 3 8 6 2 7 5 9 4
2 7 1 5 3 8 6 4 9
3 8 6 9 1 4 2 5 7
0 4 5 2 7 6 8 3 1
```
**Output**
```
5 9 2 4 8 1 7 6 3
4 1 3 7 6 2 9 8 5
8 6 7 3 5 9 4 1 2
6 2 4 1 9 5 3 7 8
7 5 9 8 4 3 1 2 6
1 3 8 6 2 7 5 9 4
2 7 1 5 3 8 6 4 9
3 8 6 9 1 4 2 5 7
9 4 5 2 7 6 8 3 1
```
