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

    check(s.solve("3+2*{1+2*[-4/(8-6)+7]}\n") == "25\n", "sample 1: all three bracket kinds");
    check(s.solve("1+1\n") == "2\n", "the simplest expression");
    check(s.solve("2*3+4\n") == "10\n", "multiplication before addition");
    check(s.solve("10-2-3\n") == "5\n", "left associativity");
    check(s.solve("100/3\n") == "33\n", "integer division");
    check(s.solve("(1+2)*3\n") == "9\n", "parentheses change the order");
    check(s.solve("-4+5\n") == "1\n", "unary minus at the start");
    check(s.solve("3*(-2)\n") == "-6\n", "negative result");
    check(s.solve("[1+2]*{3+4}\n") == "21\n", "square brackets and braces as grouping");
    check(s.solve("2 + 3 * 4\n") == "14\n", "spaces inside the expression");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
