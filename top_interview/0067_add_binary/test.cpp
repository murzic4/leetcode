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

    check(s.addBinary("11", "1") == "100", "example 1");
    check(s.addBinary("1010", "1011") == "10101", "example 2");
    check(s.addBinary("0", "0") == "0", "both zero");
    check(s.addBinary("1111", "1") == "10000", "carry runs through the whole string");
    check(s.addBinary("1", "1111111111111111111111111111111111111111") == "10000000000000000000000000000000000000000",
          "long operand, no 64-bit overflow");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
