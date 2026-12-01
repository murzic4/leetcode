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
    string removeDuplicates(string s) {
        std::vector<char> stack;
        stack.reserve(s.size());

        for (auto c : s) {
            if (stack.size() && stack.back() == c) {
                stack.pop_back();
            } else {
                stack.push_back(c);
            }
        }

        return std::string(stack.begin(), stack.end());
    }
};
