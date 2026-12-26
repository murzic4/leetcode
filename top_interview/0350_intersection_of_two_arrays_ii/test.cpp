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

    { vector<int> a{1,2,2,1}, b{2,2}; check(norm(s.intersect(a, b)) == norm({2,2}), "example 1"); }
    { vector<int> a{4,9,5}, b{9,4,9,8,4}; check(norm(s.intersect(a, b)) == norm({4,9}), "example 2"); }
    { vector<int> a{1,2,3}, b{4,5,6}; check(s.intersect(a, b).empty(), "no common elements"); }
    { vector<int> a{2,2,2}, b{2,2}; check(norm(s.intersect(a, b)) == norm({2,2}), "multiplicity is capped by the smaller count"); }
    { vector<int> a{1,1,2}, b{1,1,1,2,2}; check(norm(s.intersect(a, b)) == norm({1,1,2}), "one side has extra copies"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
