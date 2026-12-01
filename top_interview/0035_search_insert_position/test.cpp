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

    { vector<int> v{1,3,5,6}; check(s.searchInsert(v, 5) == 2, "example 1"); }
    { vector<int> v{1,3,5,6}; check(s.searchInsert(v, 2) == 1, "example 2"); }
    { vector<int> v{1,3,5,6}; check(s.searchInsert(v, 7) == 4, "example 3"); }
    { vector<int> v{1,3,5,6}; check(s.searchInsert(v, 0) == 0, "insert before the first"); }
    { vector<int> v{1}; check(s.searchInsert(v, 0) == 0, "single element, insert left"); }
    { vector<int> v{1}; check(s.searchInsert(v, 1) == 0, "single element, found"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
