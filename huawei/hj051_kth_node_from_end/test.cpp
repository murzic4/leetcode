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

    check(s.solve("8\n1 2 3 4 5 6 7 8\n4\n") == "5\n", "sample 1");
    check(s.solve("8\n1 2 3 4 5 6 7 8\n1\n") == "8\n", "k = 1 is the tail itself");
    check(s.solve("8\n1 2 3 4 5 6 7 8\n8\n") == "1\n", "k = n is the head");
    check(s.solve("1\n42\n1\n") == "42\n", "single node");
    check(s.solve("5\n10 20 30 40 50\n3\n") == "30\n", "middle node");
    check(s.solve("8\n1 2 3 4 5 6 7 8\n4\n3\n10 20 30\n1\n") == "5\n30\n",
          "two groups, read until EOF");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
