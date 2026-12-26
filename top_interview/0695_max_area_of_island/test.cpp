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

    {
        vector<vector<int>> g{{0,0,1,0,0,0,0,1,0,0,0,0,0},
                              {0,0,0,0,0,0,0,1,1,1,0,0,0},
                              {0,1,1,0,1,0,0,0,0,0,0,0,0},
                              {0,1,0,0,1,1,0,0,1,0,1,0,0},
                              {0,1,0,0,1,1,0,0,1,1,1,0,0},
                              {0,0,0,0,0,0,0,0,0,0,1,0,0},
                              {0,0,0,0,0,0,0,1,1,1,0,0,0},
                              {0,0,0,0,0,0,0,1,1,0,0,0,0}};
        check(s.maxAreaOfIsland(g) == 6, "example 1");
    }
    { vector<vector<int>> g{{0,0,0,0,0,0,0,0}}; check(s.maxAreaOfIsland(g) == 0, "example 2"); }
    { vector<vector<int>> g{{1}}; check(s.maxAreaOfIsland(g) == 1, "single land cell"); }
    { vector<vector<int>> g{{1,1,0},{1,0,0},{0,0,0}}; check(s.maxAreaOfIsland(g) == 3, "L-shaped island"); }
    { vector<vector<int>> g{{0,1},{1,0}}; check(s.maxAreaOfIsland(g) == 1, "diagonal cells are not connected"); }

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
