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

    check(s.solve(
              "0 9 2 4 8 1 7 6 3\n"
              "4 1 3 7 6 2 9 8 5\n"
              "8 6 7 3 5 9 4 1 2\n"
              "6 2 4 1 9 5 3 7 8\n"
              "7 5 9 8 4 3 1 2 6\n"
              "1 3 8 6 2 7 5 9 4\n"
              "2 7 1 5 3 8 6 4 9\n"
              "3 8 6 9 1 4 2 5 7\n"
              "0 4 5 2 7 6 8 3 1\n") ==
              "5 9 2 4 8 1 7 6 3\n"
              "4 1 3 7 6 2 9 8 5\n"
              "8 6 7 3 5 9 4 1 2\n"
              "6 2 4 1 9 5 3 7 8\n"
              "7 5 9 8 4 3 1 2 6\n"
              "1 3 8 6 2 7 5 9 4\n"
              "2 7 1 5 3 8 6 4 9\n"
              "3 8 6 9 1 4 2 5 7\n"
              "9 4 5 2 7 6 8 3 1\n",
          "sample 1");

    check(s.solve(
              "0 9 2 4 8 1 7 6 3\n"
              "4 1 3 7 6 2 9 8 5\n"
              "8 6 7 3 5 9 4 1 2\n"
              "6 2 4 1 9 5 3 7 8\n"
              "7 5 9 8 0 3 1 2 6\n"
              "1 3 8 6 2 7 5 9 4\n"
              "2 7 1 5 3 8 6 4 9\n"
              "3 8 6 9 1 4 2 5 7\n"
              "0 4 5 2 7 6 8 3 1\n") ==
              "5 9 2 4 8 1 7 6 3\n"
              "4 1 3 7 6 2 9 8 5\n"
              "8 6 7 3 5 9 4 1 2\n"
              "6 2 4 1 9 5 3 7 8\n"
              "7 5 9 8 4 3 1 2 6\n"
              "1 3 8 6 2 7 5 9 4\n"
              "2 7 1 5 3 8 6 4 9\n"
              "3 8 6 9 1 4 2 5 7\n"
              "9 4 5 2 7 6 8 3 1\n",
          "three blanks: corners and the centre");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
