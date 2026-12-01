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

    check(s.removeDuplicates("abbaca") == "ca", "example 1");
    check(s.removeDuplicates("azxxzy") == "ay", "example 2");
    check(s.removeDuplicates("a") == "a", "single character");
    check(s.removeDuplicates("aa") == "", "everything cancels");
    check(s.removeDuplicates("abba") == "", "removal exposes a new pair");
    check(s.removeDuplicates("abcd") == "abcd", "no duplicates");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
