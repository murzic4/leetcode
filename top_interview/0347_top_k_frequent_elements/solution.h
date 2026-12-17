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
    vector<int> topKFrequent(const vector<int>& nums, int k) {
        std::unordered_map<int,int> vals_by_freq;

        for (const auto val : nums) {
            vals_by_freq[val]++;
        }

        std::vector<std::pair<int, int>> vec(vals_by_freq.begin(), vals_by_freq.end());

        std::partial_sort(vec.begin(), vec.begin() + k, vec.end(),
        [](const auto& a, const auto& b) {
            return a.second > b.second; // Use < for ascending (smallest K)
        });

        std::vector<int> results;
        results.reserve(k);

        for (const auto [val, _] : vec) {
            results.push_back(val);
            k--;
            if (k == 0) {
                break;
            }
        }

        return results;
    }
};