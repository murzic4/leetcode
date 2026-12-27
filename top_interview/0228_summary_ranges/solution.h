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
    std::vector<string> summaryRanges(const std::vector<int>& nums) {
        std::vector<std::string> result;
        const int* prev = nullptr;
        const int* data = nums.data();
        size_t size = nums.size();

        if (!size) {
            return result;
        }

        prev = data;
        int start = *prev;
        result.push_back(std::to_string(*prev));

        for (size_t idx = 1; idx < size; idx++) {
            if (data[idx] != *prev + 1) {
                if (start != *prev) {
                    result.back() =
                        result.back() + "->" + std::to_string(*prev);
                }
                result.push_back(std::to_string((data[idx])));
                start = data[idx];
            }

            prev = data + idx;
        }

        if (start != *prev) {
            result.back() =
                result.back() + "->" + std::to_string(*prev);
        }


        return result;
    }
};
