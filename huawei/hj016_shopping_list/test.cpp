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

    check(s.solve("50 5\n20 3 5\n20 3 5\n10 3 0\n10 2 0\n10 1 0\n") == "130\n", "sample 1");
    check(s.solve("1000 5\n800 2 0\n400 5 1\n300 5 1\n400 3 0\n500 2 0\n") == "2200\n", "sample 2");
    check(s.solve("100 1\n50 2 0\n") == "100\n", "one affordable main item");
    check(s.solve("200 2\n100 3 0\n100 1 1\n") == "400\n", "main item together with its attachment");
    check(s.solve("100 2\n50 2 0\n60 5 1\n") == "100\n", "attachment does not fit into the budget");
    check(s.solve("40 1\n50 2 0\n") == "0\n", "nothing fits, buy nothing");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
