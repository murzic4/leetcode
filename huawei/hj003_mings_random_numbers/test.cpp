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

    check(s.solve("3\n2\n2\n1\n") == "1\n2\n", "sample 1");
    check(s.solve("4\n10\n20\n10\n30\n") == "10\n20\n30\n", "standard sample");
    check(s.solve("1\n7\n") == "7\n", "single number");
    check(s.solve("5\n5\n5\n5\n5\n5\n") == "5\n", "all duplicates");
    check(s.solve("3\n2\n2\n1\n4\n10\n20\n10\n30\n") == "1\n2\n10\n20\n30\n",
          "two groups in one input, read until EOF");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
