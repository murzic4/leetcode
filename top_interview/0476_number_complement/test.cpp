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

    check(s.findComplement(5) == 2, "example 1");
    check(s.findComplement(1) == 0, "example 2");
    check(s.findComplement(2) == 1, "10 -> 01");
    check(s.findComplement(10) == 5, "1010 -> 0101");
    check(s.findComplement(2147483647) == 0, "all 31 bits set");
    check(s.findComplement(1073741824) == 1073741823, "single high bit");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
