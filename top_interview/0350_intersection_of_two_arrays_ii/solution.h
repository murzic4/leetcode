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
    vector<int> intersect(const vector<int>& nums1, const vector<int>& nums2) {
        std::vector<int> result;
        std::unordered_map<int,  int> nums1_freq;

        for (const auto val : nums1) {
            nums1_freq[val]++;
        }


        for (const auto val : nums2) {
            auto find_it = nums1_freq.find(val);

            if (find_it != nums1_freq.end() &&
                find_it->second > 0) {
                result.push_back(val);
                find_it->second--;
            }
        }

        return result;
    }
};
