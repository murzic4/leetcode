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
    void moveZeroes(vector<int>& nums) {
        int write_idx = 0;

        for (int read_idx = 0; read_idx < nums.size(); read_idx++) {
            if (nums[read_idx] != 0) {
                nums[write_idx] = nums[read_idx];
                write_idx++;
            }
        }

        for (; write_idx <  nums.size(); write_idx++) {
            nums[write_idx] = 0;
        }
    }
};
