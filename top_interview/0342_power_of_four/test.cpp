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

    check(s.isPowerOfFour(16) == true, "example 1");
    check(s.isPowerOfFour(5) == false, "example 2");
    check(s.isPowerOfFour(1) == true, "example 3");
    check(s.isPowerOfFour(0) == false, "zero is not a power of four");
    check(s.isPowerOfFour(-16) == false, "negative number");
    check(s.isPowerOfFour(8) == false, "power of two, but not of four");
    check(s.isPowerOfFour(1073741824) == true, "4^15");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
