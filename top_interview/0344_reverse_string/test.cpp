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

    { vector<char> v{'h','e','l','l','o'}; s.reverseString(v); check(v == vector<char>{'o','l','l','e','h'}, "example 1"); }
    { vector<char> v{'H','a','n','n','a','h'}; s.reverseString(v); check(v == vector<char>{'h','a','n','n','a','H'}, "example 2"); }
    { vector<char> v{'a'}; s.reverseString(v); check(v == vector<char>{'a'}, "single char"); }
    { vector<char> v{'a','b'}; s.reverseString(v); check(v == vector<char>{'b','a'}, "two chars"); }
    { vector<char> v{}; s.reverseString(v); check(v.empty(), "empty array"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
