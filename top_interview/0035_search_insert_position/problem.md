# 35. Search Insert Position

Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order.

**Difficulty:** Easy · **Topic:** Binary Search

**LeetCode:** https://leetcode.com/problems/search_insert_position/

## Signature

```cpp
int searchInsert(vector<int>& nums, int target)
```

## Examples

- nums = [1,3,5,6], target = 5 -> 2
- nums = [1,3,5,6], target = 2 -> 1
- nums = [1,3,5,6], target = 7 -> 4
