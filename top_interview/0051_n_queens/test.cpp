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

static vector<vector<string>> norm(vector<vector<string>> boards) {
    for (auto& b : boards) sort(b.begin(), b.end());
    sort(boards.begin(), boards.end());
    return boards;
}

int main() {
    Solution s;

    check(norm(s.solveNQueens(4)) == norm({{".Q..","...Q","Q...","..Q."},{"..Q.","Q...","...Q",".Q.."}}), "example 1");
    check(norm(s.solveNQueens(1)) == norm({{"Q"}}), "example 2");
    check(s.solveNQueens(2).empty(), "n = 2 has no solution");
    check(s.solveNQueens(3).empty(), "n = 3 has no solution");
    check(norm(s.solveNQueens(5)).size() == 10, "n = 5 has 10 solutions");
    check(norm(s.solveNQueens(6)).size() == 4, "n = 6 has 4 solutions");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
