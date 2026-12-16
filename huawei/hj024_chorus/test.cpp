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

    check(s.solve("8\n186 186 150 200 160 130 197 200\n") == "4\n", "sample 1");
    check(s.solve("1\n160\n") == "0\n", "single student");
    check(s.solve("5\n1 2 3 4 5\n") == "0\n", "already increasing");
    check(s.solve("5\n5 4 3 2 1\n") == "0\n", "already decreasing");
    check(s.solve("5\n1 2 3 2 1\n") == "0\n", "already a perfect chorus");
    check(s.solve("4\n1 2 2 1\n") == "1\n", "equal heights cannot both stay");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
