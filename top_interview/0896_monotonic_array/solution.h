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
    bool isMonotonic(const vector<int>& nums) {
        bool inc = true;
        bool dec = true;

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] > nums[i+1]) {
                inc = false;
            }

            if (nums[i] < nums[i+1]) {
                dec = false;
            }

            if (!inc && !dec) {
                return false;
            }
        }

        return inc || dec;
    }
};