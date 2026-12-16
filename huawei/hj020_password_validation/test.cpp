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

    check(s.solve("021Abc9000\n021Abc9Abc1\n021ABC9000\n021$bc9000\n021Abc1111\n") ==
              "OK\nNG\nNG\nOK\nOK\n",
          "sample 1 (note: 021Abc1111 is OK, the two 111 overlap)");
    check(s.solve("Abc1@\nA1@ababa@1A\n") == "NG\nOK\n", "sample 2");
    check(s.solve("Abcdef123\n") == "OK\n", "exactly 9 chars, three classes");
    check(s.solve("abcdefgh\n") == "NG\n", "too short");
    check(s.solve("abcdefghi\n") == "NG\n", "long enough, but only one character class");
    check(s.solve("Abcdef12\n") == "NG\n", "8 chars is still too short");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
