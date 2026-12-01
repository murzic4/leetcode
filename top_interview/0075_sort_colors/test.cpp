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

    { vector<int> v{2,0,2,1,1,0}; s.sortColors(v); check(v == vector<int>{0,0,1,1,2,2}, "example 1"); }
    { vector<int> v{2,0,1}; s.sortColors(v); check(v == vector<int>{0,1,2}, "example 2"); }
    { vector<int> v{0}; s.sortColors(v); check(v == vector<int>{0}, "single element"); }
    { vector<int> v{2,2,2}; s.sortColors(v); check(v == vector<int>{2,2,2}, "all blue"); }
    { vector<int> v{ }; s.sortColors(v); check(v.empty(), "empty array"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
