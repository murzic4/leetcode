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
    int mySqrt(int x) {
        long long left = 0;
        long long right = 0x80000000;
        long long answer = 0;

        while (left <= right) {
            long long middle = left + (right - left) / 2;
            long long result = middle * middle;

            if (result == x) {
                answer = middle;
                break;
            } else if (result > x) {
                right = middle - 1;
            } else {
                answer = middle;
                left = middle + 1;
            }
        }

        return answer;
    }
};