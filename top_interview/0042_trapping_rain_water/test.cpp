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

    { vector<int> v{0,1,0,2,1,0,1,3,2,1,2,1}; check(s.trap(v) == 6, "example 1"); }
    { vector<int> v{4,2,0,3,2,5}; check(s.trap(v) == 9, "example 2"); }
    { vector<int> v{1,2,3}; check(s.trap(v) == 0, "monotonic up, nothing to trap"); }
    { vector<int> v{3,2,1}; check(s.trap(v) == 0, "monotonic down, nothing to trap"); }
    { vector<int> v{2,0,2}; check(s.trap(v) == 2, "single basin"); }
    { vector<int> v{5,4,1,2}; check(s.trap(v) == 1, "shallow basin at the right edge"); }
    { vector<int> v{0,0}; check(s.trap(v) == 0, "flat zeroes"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
