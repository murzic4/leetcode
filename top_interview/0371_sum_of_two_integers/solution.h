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
#include <cstdint>
using namespace std;

class Solution {
public:
    int getSum(int a, int b) {
        uint32_t ua = a;
        uint32_t ub = b;

        while (ub != 0) {
            uint32_t carry = (ua & ub) << 1;
            ua = ua ^ ub;
            ub = carry;
        }

        return (int)ua;
    }
};
