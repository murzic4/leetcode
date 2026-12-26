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

    check(s.decodeString("3[a]2[bc]") == "aaabcbc", "example 1");
    check(s.decodeString("3[a2[c]]") == "accaccacc", "example 2");
    check(s.decodeString("2[abc]3[cd]ef") == "abcabccdcdcdef", "example 3");
    check(s.decodeString("abc3[cd]xyz") == "abccdcdcdxyz", "plain letters around the brackets");
    check(s.decodeString("10[a]") == "aaaaaaaaaa", "multi-digit repeat count");
    check(s.decodeString("2[a3[b]]") == "abbbabbb", "nested brackets");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
