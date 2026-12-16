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

    check(s.solve("4\n0 1\n0 2\n1 2\n3 4\n") == "0 3\n1 2\n3 4\n", "sample 1");
    check(s.solve("3\n2 5\n1 6\n2 7\n") == "1 6\n2 12\n", "keys arrive out of order");
    check(s.solve("1\n5 10\n") == "5 10\n", "single record");
    check(s.solve("3\n5 1\n5 2\n5 3\n") == "5 6\n", "three records with the same key");
    check(s.solve("4\n3 1\n10 2\n3 4\n10 9\n") == "3 5\n10 11\n", "two interleaved keys");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
