#include "solution.h"

#include <iostream>
#include <string>
#include <vector>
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

    { vector<int> v{1,2,3}; check(s.plusOne(v) == vector<int>{1,2,4}, "example 1"); }
    { vector<int> v{4,3,2,1}; check(s.plusOne(v) == vector<int>{4,3,2,2}, "example 2"); }
    { vector<int> v{9}; check(s.plusOne(v) == vector<int>{1,0}, "example 3"); }
    { vector<int> v{9,9}; check(s.plusOne(v) == vector<int>{1,0,0}, "carry through every digit"); }
    { vector<int> v{0}; check(s.plusOne(v) == vector<int>{1}, "leading zero"); }
    { vector<int> v{8,9,9,9}; check(s.plusOne(v) == vector<int>{9,0,0,0}, "carry from the middle"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
