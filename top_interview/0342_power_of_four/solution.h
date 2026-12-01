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
    bool isPowerOfFour(int n) {
        if (n < 0) {
            return false;
        }

        // n is a power of 2
        if (n & (n - 1)) {
            return false;
        }

        // power of 4 remainder when divided by 3 is 1  
        return n % 3 == 1;
    }
};
