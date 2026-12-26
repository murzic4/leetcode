# 695. Max Area of Island

You are given an `m x n` binary matrix `grid`. An island is a group of `1`'s (representing land) connected 4-directionally (horizontal or vertical). You may assume all four edges of the grid are surrounded by water.

The area of an island is the number of cells with value `1` in the island. Return the maximum area of an island in `grid`. If there is no island, return `0`.

**Difficulty:** Medium · **Topic:** Graph

**LeetCode:** https://leetcode.com/problems/max_area_of_island/

## Signature

```cpp
int maxAreaOfIsland(vector<vector<int>>& grid)
```

## Examples

- grid = [[0,0,1,0,0,0,0,1,0,0,0,0,0],[0,0,0,0,0,0,0,1,1,1,0,0,0],[0,1,1,0,1,0,0,0,0,0,0,0,0],[0,1,0,0,1,1,0,0,1,0,1,0,0],[0,1,0,0,1,1,0,0,1,1,1,0,0],[0,0,0,0,0,0,0,0,0,0,1,0,0],[0,0,0,0,0,0,0,1,1,1,0,0,0],[0,0,0,0,0,0,0,1,1,0,0,0,0]] -> 6
- grid = [[0,0,0,0,0,0,0,0]] -> 0
