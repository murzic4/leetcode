#include "solution.h"

#include <algorithm>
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

static vector<int> norm(vector<int> v) {
    sort(v.begin(), v.end());
    return v;
}

int main() {
    Solution s;

    { vector<int> a{1,2,2,1}, b{2,2}; check(norm(s.intersection(a, b)) == norm({2}), "example 1"); }
    { vector<int> a{4,9,5}, b{9,4,9,8,4}; check(norm(s.intersection(a, b)) == norm({4,9}), "example 2"); }
    { vector<int> a{1,2,3}, b{4,5,6}; check(s.intersection(a, b).empty(), "no common elements"); }
    { vector<int> a{1,2,3,4,5}, b{1,2,3,4,5}; check(norm(s.intersection(a, b)) == norm({1,2,3,4,5}), "identical arrays"); }
    { vector<int> a{7}, b{7}; check(s.intersection(a, b) == vector<int>{7}, "single common element"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
