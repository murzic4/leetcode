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

    check(s.solve("4\n2 5 6 13\n2\n3 6\n") == "2\n0\n", "sample with two groups");
    check(s.solve("2\n1 2\n") == "1\n", "1 + 2 = 3 is prime");
    check(s.solve("2\n2 4\n") == "0\n", "2 + 4 = 6 is not prime");
    check(s.solve("4\n2 3 4 5\n") == "2\n", "two disjoint prime pairs");
    check(s.solve("4\n6 2 5 3\n") == "2\n", "greedy pairing is not enough");
    check(s.solve("6\n2 5 6 13 7 12\n") == "3\n", "three pairs");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
