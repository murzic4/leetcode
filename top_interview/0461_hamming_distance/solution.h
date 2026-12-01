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
    int hammingDistance(int x, int y) {
        int xor_res = x ^ y;
        int result = 0;

        while (xor_res) {
            result++;
            xor_res &= (xor_res - 1);
        }

        return result;
    }
};
