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
    bool isAnagram(std::string s, std::string t) {
        auto s_size = s.size();
        auto t_size = t.size();
        
        if (s_size != t_size) {
            return false;
        }

        std::vector<int> s_freq(127, 0);
        std::vector<int> t_freq(127, 0);

        for (size_t i = 0; i < s_size; i++) {
            char s_ch = s[i];
            char t_ch = t[i];

            s_freq[s_ch]++;
            t_freq[t_ch]++;
        }

        return s_freq == t_freq;
    }
};
