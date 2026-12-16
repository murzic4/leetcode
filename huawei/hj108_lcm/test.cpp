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

    check(s.solve("5 7\n") == "35\n", "sample 1");
    check(s.solve("12 18\n") == "36\n", "common factors");
    check(s.solve("6 8\n") == "24\n", "small composite numbers");
    check(s.solve("1 1\n") == "1\n", "smallest input");
    check(s.solve("100000 99999\n") == "9999900000\n", "result does not fit into int");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
