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
    vector<int> plusOne(vector<int>& digits) {
        auto rit = digits.rbegin();
        int carry = 1;

        while (rit != digits.rend()) {
            int result = *rit + carry;
            carry = result > 9 ? 1 : 0;
            *rit = result % 10;
            if (!carry) {
                break;
            }

            rit++;
        }

        if (carry) {
            digits.insert(digits.begin(), 1);
        }

        return digits;
    }
};