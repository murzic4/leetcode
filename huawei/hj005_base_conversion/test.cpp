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

    check(s.solve("0xAA\n") == "170\n", "sample 1");
    check(s.solve("0xA\n") == "10\n", "single hex digit");
    check(s.solve("0x0\n") == "0\n", "zero");
    check(s.solve("0xFF\n") == "255\n", "two digits");
    check(s.solve("0x1a\n") == "26\n", "lowercase letters");
    check(s.solve("0xAA\n0x1a\n") == "170\n26\n", "two groups, read until EOF");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
