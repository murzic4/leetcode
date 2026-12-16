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

    check(s.maximumBinaryString("000110") == "111011", "example 1");
    check(s.maximumBinaryString("01") == "01", "example 2");
    check(s.maximumBinaryString("1") == "1", "single one");
    check(s.maximumBinaryString("0") == "0", "single zero, nothing to do");
    check(s.maximumBinaryString("1111") == "1111", "no zeroes at all");
    check(s.maximumBinaryString("00") == "10", "00 -> 10, not 01");
    check(s.maximumBinaryString("1100") == "1110", "trailing zeroes");
    check(s.maximumBinaryString("0111") == "0111", "no 00 and no 10, string is frozen");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
