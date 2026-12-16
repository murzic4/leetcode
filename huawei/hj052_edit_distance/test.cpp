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

    check(s.solve("abcdefg\nabcdef\n") == "1\n", "sample 1");
    check(s.solve("abc\nabc\n") == "0\n", "identical strings");
    check(s.solve("kitten\nsitting\n") == "3\n", "substitute, substitute, insert");
    check(s.solve("abc\nabcabc\n") == "3\n", "three insertions");
    check(s.solve("abc\nab\n") == "1\n", "one deletion");
    check(s.solve("ab\nba\n") == "2\n", "two substitutions");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
