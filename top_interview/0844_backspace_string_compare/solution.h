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
    bool backspaceCompare(const string& s, const string& t) {
        std::vector<char> sv;
        sv.reserve(s.size());

        std::vector<char> tv;
        tv.reserve(t.size());

        for (auto c : s) {
            if (!sv.empty() && c == '#') {
                sv.pop_back();
            } else if (c != '#') {
                sv.push_back(c);
            }
        }

        // {
        //     std::string x(sv.begin(), sv.end()); // "hello"
        //     printf("sv = %s\n", x.c_str());
        // }

        for (auto c : t) {
            if (!tv.empty() && c == '#') {
                tv.pop_back();
            } else if (c != '#') {
                tv.push_back(c);
            }
        }

        // {
        //     std::string x(tv.begin(), tv.end()); // "hello"
        //     printf("tv = %s\n", x.c_str());
        // }

        return tv == sv;
    }
};