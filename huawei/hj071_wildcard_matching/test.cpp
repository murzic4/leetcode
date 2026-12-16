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

    check(s.solve("te?t*.*\ntxt12.xls\n") == "false\n", "sample 1");
    check(s.solve("t?t*1*.*\ntxt12.xls\n") == "true\n", "sample 2");
    check(s.solve("a?c\nabc\n") == "true\n", "? matches one character");
    check(s.solve("a?c\nac\n") == "false\n", "? needs exactly one character");
    check(s.solve("a*c\nabc\n") == "true\n", "* matches inside the string");
    check(s.solve("a*c\nac\n") == "true\n", "* matches an empty string");
    check(s.solve("*\nabc\n") == "true\n", "star alone matches letters");
    check(s.solve("*\na.b\n") == "false\n", "star cannot consume a dot");
    check(s.solve("a*c\na.bc\n") == "false\n", "star cannot consume .b");
    check(s.solve("a.b\na.b\n") == "true\n", "literal dot matches literal dot");
    check(s.solve("AB*\nabc\n") == "true\n", "matching is case-insensitive");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
