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

    check(s.solve("abcdefghijklmnop\nabcsafjklmnopqrstuvw\n") == "jklmnop\n", "sample 1");
    check(s.solve("abcd\nzabxcd\n") == "ab\n", "tie broken by the shorter string");
    check(s.solve("abc\nabc\n") == "abc\n", "identical strings");
    check(s.solve("abc\nxabcyabc\n") == "abc\n", "substring in the middle of the longer string");
    check(s.solve("zhangsanlisi\nlisi\n") == "lisi\n", "the shorter string is the answer");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
