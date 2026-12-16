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

    check(s.solve("3\n1 2 3\n") == "1 2 3\n1 3 2\n2 1 3\n2 3 1\n3 2 1\n", "sample 1: 5 orders, not 6");
    check(s.solve("1\n5\n") == "5\n", "single train");
    check(s.solve("2\n1 2\n") == "1 2\n2 1\n", "two trains, two orders");
    check(s.solve("3\n5 6 7\n") == "5 6 7\n5 7 6\n6 5 7\n6 7 5\n7 6 5\n", "values are arbitrary");
    check(s.solve("4\n1 2 3 4\n") ==
              "1 2 3 4\n1 2 4 3\n1 3 2 4\n1 3 4 2\n1 4 3 2\n"
              "2 1 3 4\n2 1 4 3\n2 3 1 4\n2 3 4 1\n2 4 3 1\n"
              "3 2 1 4\n3 2 4 1\n3 4 2 1\n4 3 2 1\n",
          "four trains, Catalan(4) = 14 orders");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
