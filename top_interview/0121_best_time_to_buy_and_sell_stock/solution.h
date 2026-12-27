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
    int maxProfit(const vector<int>& prices) {
        int min_price = prices[0];
        int max_profit = 0;
        size_t size = prices.size();


        for (size_t i = 1; i < size; i++) {
            if (min_price > prices[i]) {
                min_price = prices[i];
            } else {
                int profit = prices[i] - min_price;
                max_profit = std::max(profit, max_profit);
            }
        }

        return max_profit;
    }
};