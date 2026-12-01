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

    check(s.addStrings("11", "123") == "134", "example 1");
    check(s.addStrings("456", "77") == "533", "example 2");
    check(s.addStrings("0", "0") == "0", "example 3");
    check(s.addStrings("9", "1") == "10", "carry creates a new digit");
    check(s.addStrings("999", "1") == "1000", "carry through every digit");
    check(s.addStrings("1", "999999999999999999999999") == "1000000000000000000000000",
          "operands far beyond 64 bits");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
