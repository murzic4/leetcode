# 496. Next Greater Element I

The next greater element of some element `x` in an array is the first greater element that is to the right of `x` in the same array.

You are given two distinct 0-indexed integer arrays `nums1` and `nums2`, where `nums1` is a subset of `nums2`.

For each `0 <= i < nums1.length`, find the index `j` such that `nums1[i] == nums2[j]` and determine the next greater element of `nums2[j]` in `nums2`. If there is no next greater element, the answer is `-1`.

**Difficulty:** Easy · **Topic:** Stack

**LeetCode:** https://leetcode.com/problems/next_greater_element_i/

## Signature

```cpp
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2)
```

## Examples

- nums1 = [4,1,2], nums2 = [1,3,4,2] -> [-1,3,-1]
- nums1 = [2,4], nums2 = [1,2,3,4] -> [3,-1]
