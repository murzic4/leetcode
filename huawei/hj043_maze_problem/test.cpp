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
              "5 5\n"
              "0 1 0 0 0\n"
              "0 1 1 1 0\n"
              "0 0 0 0 0\n"
              "0 1 1 1 0\n"
              "0 0 0 1 0\n") ==
              "(0,0)\n(1,0)\n(2,0)\n(2,1)\n(2,2)\n(2,3)\n(2,4)\n(3,4)\n(4,4)\n",
          "sample 1: path goes through the middle row");
    check(s.solve(
              "5 5\n"
              "0 1 0 0 0\n"
              "0 1 0 1 0\n"
              "0 0 0 0 1\n"
              "0 1 1 1 0\n"
              "0 0 0 0 0\n") ==
              "(0,0)\n(1,0)\n(2,0)\n(3,0)\n(4,0)\n(4,1)\n(4,2)\n(4,3)\n(4,4)\n",
          "sample 2: path goes along the bottom row");
    check(s.solve("1 1\n0\n") == "(0,0)\n", "single cell maze");
    check(s.solve("2 2\n0 1\n0 0\n") == "(0,0)\n(1,0)\n(1,1)\n", "one turn");
    check(s.solve("1 3\n0 0 0\n") == "(0,0)\n(0,1)\n(0,2)\n", "straight line");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
