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

    check(s.strStr("sadbutsad", "sad") == 0, "example 1");
    check(s.strStr("leetcode", "leeto") == -1, "example 2");
    check(s.strStr("a", "a") == 0, "single character");
    check(s.strStr("aaa", "aa") == 0, "leftmost match wins");
    check(s.strStr("mississippi", "issip") == 4, "match in the middle");
    check(s.strStr("abc", "abcd") == -1, "needle longer than haystack");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
