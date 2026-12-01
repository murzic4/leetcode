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
    string addBinary(string a, string b) {
        auto rit1 = a.rbegin();
        auto rit2 = b.rbegin();
        string result;
        bool plus_one = false;

        while (rit1 != a.rend() || rit2 != b.rend()) {
            int res = plus_one ? 1 : 0;
            if (rit1 != a.rend()) {
                res += *rit1 - '0';
                rit1++;
            }

            if (rit2 != b.rend()) {
                res += *rit2 - '0';
                rit2++;
            }

            result += (res % 2) + '0';
            plus_one = res > 1;
        }

        if (plus_one) {
            result += '1';
        }

        std::reverse(result.begin(), result.end());

        return result;
    }
};