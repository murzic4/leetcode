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
    vector<int> intersection(const vector<int>& nums1, const vector<int>& nums2) {
        std::vector<int> result;
        std::unordered_set<int> nums1_set(nums1.begin(), nums1.end());
        std::unordered_set<int> res;

        for (const auto val : nums2) {
            auto find_it = nums1_set.find(val);
            if (find_it != nums1_set.end()) {
                res.insert(val);
            }
        }

        return std::vector<int>(res.begin(), res.end());
    }
};
