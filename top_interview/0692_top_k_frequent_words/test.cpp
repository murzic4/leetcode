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

    { vector<string> w{"i","love","leetcode","i","love","coding"}; check(s.topKFrequent(w, 2) == vector<string>{"i","love"}, "example 1"); }
    { vector<string> w{"the","day","is","sunny","the","the","the","sunny","is","is"}; check(s.topKFrequent(w, 4) == vector<string>{"the","is","sunny","day"}, "example 2"); }
    { vector<string> w{"a","b","a"}; check(s.topKFrequent(w, 2) == vector<string>{"a","b"}, "clear frequency gap"); }
    { vector<string> w{"a","b","c"}; check(s.topKFrequent(w, 2) == vector<string>{"a","b"}, "equal frequencies, lexicographic tie-break"); }
    { vector<string> w{"love","i","love","i"}; check(s.topKFrequent(w, 1) == vector<string>{"i"}, "tie on top, lexicographic"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
