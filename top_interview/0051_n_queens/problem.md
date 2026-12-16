# 51. N-Queens

The n-queens puzzle is the problem of placing `n` queens on an `n x n` chessboard so that no two queens attack each other.

Given an integer `n`, return all distinct solutions to the n-queens puzzle. You may return the answer in any order.

Each solution contains a distinct board configuration of the n-queens placement, where `'Q'` and `'.'` indicate a queen and an empty space, respectively.

**Difficulty:** Hard · **Topic:** Backtracking

**LeetCode:** https://leetcode.com/problems/n_queens/

## Signature

```cpp
vector<vector<string>> solveNQueens(int n)
```

## Examples

- n = 4 -> [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
- n = 1 -> [["Q"]]
