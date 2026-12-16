#pragma once

#include <algorithm>
#include <climits>
#include <cmath>
#include <functional>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    int trap(const vector<int>& height) {
        size_t size = height.size();
        int result = 0;
        
        if (size == 0) {
            return result;
        }

        int left = 0;
        int right = size - 1;

        int max_left = height[left];
        int max_right = height[right];

        while (left < right) {
            int volume = 0;
            if (max_left < max_right) {
                volume = max_left - height[left];
                left++;
                max_left = std::max(max_left, height[left]);
            } else {
                volume = max_right - height[right];
                right--;
                max_right = std::max(max_right, height[right]);
            }

            if (volume > 0) {
                result += volume;
            }
        }

        return result;
    }
};
