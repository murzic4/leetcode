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

    { vector<char> v{'a','a','b','b','c','c','c'}; int n = s.compress(v); v.resize(n); check(n == 6 && v == vector<char>{'a','2','b','2','c','3'}, "example 1"); }
    { vector<char> v{'a'}; int n = s.compress(v); v.resize(n); check(n == 1 && v == vector<char>{'a'}, "example 2"); }
    { vector<char> v{'a','b','b','b','b','b','b','b','b','b','b','b','b'}; int n = s.compress(v); v.resize(n); check(n == 4 && v == vector<char>{'a','b','1','2'}, "example 3: count spans two digits"); }
    { vector<char> v{'a','a','a','a','a','a','a','a','a','a'}; int n = s.compress(v); v.resize(n); check(n == 3 && v == vector<char>{'a','1','0'}, "ten equals '1','0'"); }
    { vector<char> v{'a','b','c'}; int n = s.compress(v); v.resize(n); check(n == 3 && v == vector<char>{'a','b','c'}, "no repeats, nothing to compress"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
