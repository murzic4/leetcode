#include "solution.h"

#include <iostream>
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

int main() {
    Solution s;

    check(s.mySqrt(4) == 2, "example 1");
    check(s.mySqrt(8) == 2, "example 2");
    check(s.mySqrt(0) == 0, "zero");
    check(s.mySqrt(1) == 1, "one");
    check(s.mySqrt(2147395599) == 46339, "mid * mid overflows int here");
    check(s.mySqrt(INT_MAX) == 46340, "INT_MAX");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
