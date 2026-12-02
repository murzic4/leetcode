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
    double power_half(double x, long long n) {
        if (n == 0) {
            return 1.0;
        } else if (n == 1) {
            return x;
        }

        double result = power_half(x, n / 2);

        if (n % 2 == 0) {
            return result * result;
        }

        return x * result * result;
    }

public:
    double myPow(double x, int n) {
        long long N = n;
        double result;

        if (N == 0) {
            return 1.0;
        }

        if (N < 0) {
            // This code fails test: -0.9999999968539456 ^ -1669585506 
            // x = 1.0 / x;
            // N = -N;
            return 1.0 / power_half(x, -N);
        }

        return power_half(x, N);
    }
};