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

    { vector<int> v{-4,-1,0,3,10}; check(s.sortedSquares(v) == vector<int>{0,1,9,16,100}, "example 1"); }
    { vector<int> v{-7,-3,2,3,11}; check(s.sortedSquares(v) == vector<int>{4,9,9,49,121}, "example 2"); }
    { vector<int> v{-5,-4,-3}; check(s.sortedSquares(v) == vector<int>{9,16,25}, "all negative"); }
    { vector<int> v{1,2,3}; check(s.sortedSquares(v) == vector<int>{1,4,9}, "all positive"); }
    { vector<int> v{-10000,10000}; check(s.sortedSquares(v) == vector<int>{100000000,100000000}, "largest allowed values"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
