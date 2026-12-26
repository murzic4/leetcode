#include "solution.h"

#include <iostream>
#include <string>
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

    check(s.backspaceCompare("ab#c", "ad#c") == true, "example 1");
    check(s.backspaceCompare("ab##", "c#d#") == true, "example 2");
    check(s.backspaceCompare("a#c", "b") == false, "example 3");
    check(s.backspaceCompare("a##c", "#a#c") == true, "backspace before the first character is a no-op");
    check(s.backspaceCompare("", "") == true, "both empty");
    check(s.backspaceCompare("###", "#") == true, "everything is backspaced away");
    check(s.backspaceCompare("bxj##tw", "bxo#j##tw") == true, "interleaved letters and backspaces");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
