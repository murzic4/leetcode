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

    check(s.firstUniqChar("leetcode") == 0, "example 1");
    check(s.firstUniqChar("loveleetcode") == 2, "example 2");
    check(s.firstUniqChar("aabb") == -1, "example 3");
    check(s.firstUniqChar("abcabc") == -1, "no unique character at all");
    check(s.firstUniqChar("abcde") == 0, "all unique, the first one wins");
    check(s.firstUniqChar("aabccbd") == 6, "unique character at the end");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
