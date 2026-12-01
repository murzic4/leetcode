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
    int findComplement(int num) {
        int mask = 0;
        int temp = num;

        while(temp) {
            mask = (mask << 1) | 0x1;
            temp = temp >> 1;
        }
        return num ^ mask;
    }
};