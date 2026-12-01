# 540. Single Element in a Sorted Array

You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return the single element that appears only once. Your solution must run in `O(log n)` time and `O(1)` space.

**Difficulty:** Medium · **Topic:** Binary Search

**LeetCode:** https://leetcode.com/problems/single_element_in_a_sorted_array/

## Signature

```cpp
int singleNonDuplicate(vector<int>& nums)
```

## Examples

- nums = [1,1,2,3,3,4,4,8,8] -> 2
- nums = [3,3,7,7,10,11,11] -> 10
