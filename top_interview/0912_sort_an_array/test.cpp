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

    { vector<int> v{5,2,3,1}; check(s.sortArray(v) == vector<int>{1,2,3,5}, "example 1"); }
    { vector<int> v{5,1,1,2,0,0}; check(s.sortArray(v) == vector<int>{0,0,1,1,2,5}, "example 2"); }
    { vector<int> v{ }; check(s.sortArray(v).empty(), "empty array"); }
    { vector<int> v{7}; check(s.sortArray(v) == vector<int>{7}, "single element"); }
    { vector<int> v{-4,0,-4,3,3,0,1}; check(s.sortArray(v) == vector<int>{-4,-4,0,0,1,3,3}, "duplicates and negatives"); }
    { vector<int> v{5,4,3,2,1}; check(s.sortArray(v) == vector<int>{1,2,3,4,5}, "reverse sorted"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
