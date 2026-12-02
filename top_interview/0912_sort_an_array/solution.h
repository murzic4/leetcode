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
    vector<int> sortArray(vector<int>& nums) {
        vector<int> counts(100001, 0); // -50000 .. 0 .. 50000
        for (auto i : nums) {
            counts[i + 50000]++;
        }

        int write_idx = 0;
        for (int i = 0; i < counts.size(); i++) {
            int count = counts[i];
            while(count > 0) {
                nums[write_idx++] = i - 50000;
                count--;
            }
        }

        return nums;

    }
};
