# 2617. Minimum Number of Visited Cells in a Grid

You are given an `m x n` integer matrix `grid`. You start at the cell `(0, 0)`.

In one step, you can move from cell `(i, j)` to either:

- `(i, j + k)` for any `1 <= k <= grid[i][j]` (move right), or
- `(i + k, j)` for any `1 <= k <= grid[i][j]` (move down).

Return the minimum number of visited cells of any path leading to `(m - 1, n - 1)` starting from `(0, 0)`, or `-1` if there is no such path.

**Difficulty:** Hard · **Topic:** DP

**LeetCode:** https://leetcode.com/problems/minimum_number_of_visited_cells_in_a_grid/

## Signature

```cpp
int minimumVisitedCells(vector<vector<int>>& grid)
```

## Examples

- grid = [[1,2,3],[4,5,6]] -> 3
- grid = [[2,1,0],[1,0,0],[0,0,0]] -> -1
- grid = [[1]] -> 1
