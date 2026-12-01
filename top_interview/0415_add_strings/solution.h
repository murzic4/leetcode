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
    string addStrings(string num1, string num2) {
        bool plus_one = false;
        string result;
        result.reserve(std::max(num1.size(), num2.size()) + 1);

        auto rit1 = num1.rbegin();
        auto rit2 = num2.rbegin();

        while (rit1 != num1.rend() || rit2 != num2.rend()) {
            int res = plus_one ? 1 : 0;

            // printf("plus_one = %s\n", plus_one ? "true" : "false");

            if (rit1 != num1.rend()) {
                // printf("+ %c\n", *rit1);
                res += *rit1 - '0';
                rit1++;
                // printf("res %d\n", res);
            }

            if (rit2 != num2.rend()) {
                // printf("+ %c\n", *rit2);
                res += *rit2 - '0';
                rit2++;
                // printf("res %d\n", res);
            }

            plus_one = res >= 10;
            // printf("plus_one become %s\n", plus_one ? "true" : "false");

            result += (res % 10) + '0';
            // printf("result become '%s'\n", result.c_str());
        }

        if (plus_one) {
            result += "1";
        }

        std::reverse(result.begin(), result.end());
        return result;
    }
};
