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

    { vector<int> v{0,1,0,3,12}; s.moveZeroes(v); check(v == vector<int>{1,3,12,0,0}, "example 1"); }
    { vector<int> v{0}; s.moveZeroes(v); check(v == vector<int>{0}, "example 2"); }
    { vector<int> v{1,2,3}; s.moveZeroes(v); check(v == vector<int>{1,2,3}, "no zeroes, order kept"); }
    { vector<int> v{0,0}; s.moveZeroes(v); check(v == vector<int>{0,0}, "all zeroes"); }
    { vector<int> v{-1,0,0,-2,5}; s.moveZeroes(v); check(v == vector<int>{-1,-2,5,0,0}, "negatives and double zero"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
