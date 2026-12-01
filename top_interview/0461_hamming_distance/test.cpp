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

    check(s.hammingDistance(1, 4) == 2, "example 1");
    check(s.hammingDistance(3, 1) == 1, "example 2");
    check(s.hammingDistance(0, 0) == 0, "equal numbers");
    check(s.hammingDistance(0, 2147483647) == 31, "all low bits differ");
    check(s.hammingDistance(-1, 0) == 32, "sign bit counts too");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
