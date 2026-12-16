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

    { vector<vector<int>> g{{1,2,3},{4,5,6}}; check(s.minimumVisitedCells(g) == 3, "example 1"); }
    { vector<vector<int>> g{{2,1,0},{1,0,0},{0,0,0}}; check(s.minimumVisitedCells(g) == -1, "example 2"); }
    { vector<vector<int>> g{{1}}; check(s.minimumVisitedCells(g) == 1, "example 3: start is the target"); }
    { vector<vector<int>> g{{3,4,2},{2,1,2},{2,1,2}}; check(s.minimumVisitedCells(g) == 3, "jump over the middle row"); }
    { vector<vector<int>> g{{1,1,1,1}}; check(s.minimumVisitedCells(g) == 4, "one row, forced single steps"); }
    { vector<vector<int>> g{{0,0},{0,0}}; check(s.minimumVisitedCells(g) == -1, "all zeroes, no move possible"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
