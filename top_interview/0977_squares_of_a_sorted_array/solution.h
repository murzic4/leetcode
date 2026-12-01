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
    vector<int> sortedSquares(vector<int>& nums) {
        int size = nums.size();
        int* data = nums.data();

        vector<int> result;
        result.reserve(size);

        int left = 0;
        int right = size - 1;
        int write_idx = 0;

        while (left <= right) {
            if (std::abs(data[left]) > std::abs((data[right]))) {
                result.push_back(data[left] * data[left]);
                left++;
            } else {
                result.push_back(data[right] * data[right]);
                right--;
            }
        }

        std::reverse(result.begin(), result.end());
        return result;
    }
};