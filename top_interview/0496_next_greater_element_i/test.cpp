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

    { vector<int> a{4,1,2}, b{1,3,4,2}; check(s.nextGreaterElement(a, b) == vector<int>{-1,3,-1}, "example 1"); }
    { vector<int> a{2,4}, b{1,2,3,4}; check(s.nextGreaterElement(a, b) == vector<int>{3,-1}, "example 2"); }
    { vector<int> a{1,2,3}, b{1,2,3}; check(s.nextGreaterElement(a, b) == vector<int>{2,3,-1}, "strictly increasing, last has none"); }
    { vector<int> a{3,2,1}, b{3,2,1}; check(s.nextGreaterElement(a, b) == vector<int>{-1,-1,-1}, "strictly decreasing"); }
    { vector<int> a{5}, b{5}; check(s.nextGreaterElement(a, b) == vector<int>{-1}, "single element"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
