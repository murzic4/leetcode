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

    check(s.getSum(1, 2) == 3, "example 1");
    check(s.getSum(2, 3) == 5, "example 2");
    check(s.getSum(-1, 1) == 0, "sum to zero with a negative operand");
    check(s.getSum(-2, 3) == 1, "negative plus positive");
    check(s.getSum(-1, -1) == -2, "two negatives");
    check(s.getSum(0, -5) == -5, "zero plus negative");
    check(s.getSum(1000, -1000) == 0, "equal magnitude, opposite signs");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
