#include "solution.h"

#include <cmath>
#include <iostream>
#include <limits>
#include <string>
using namespace std;

static int passed = 0;
static int failed = 0;

static void check(bool ok, const string& name) {
    if (ok) {
        ++passed;
        cout << "[PASS] " << name << "\n";
    } else {
        ++failed;
        cout << "[FAIL] " << name << "\n";
    }
}

static bool close(double got, double want) {
    double scale = max(1.0, max(fabs(got), fabs(want)));
    return fabs(got - want) <= 1e-9 * scale;
}

int main() {
    Solution s;

    check(close(s.myPow(2.0, 10), 1024.0), "example 1");
    check(close(s.myPow(2.1, 3), 9.261), "example 2");
    check(close(s.myPow(2.0, -2), 0.25), "example 3");
    check(close(s.myPow(2.0, 0), 1.0), "zero exponent");
    check(close(s.myPow(1.0, INT_MIN), 1.0), "base 1 with INT_MIN");
    check(close(s.myPow(2.0, INT_MIN), 0.0), "2^INT_MIN underflows to zero");
    check(close(s.myPow(-2.0, 3), -8.0), "negative base, odd exponent");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
