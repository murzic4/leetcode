#pragma once

#include <algorithm>
#include <climits>
#include <cmath>
#include <functional>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        std::vector<std::vector<int>> result;
        std::sort(intervals.begin(), intervals.end(),
                  [](const vector<int>& lhv, const vector<int>& rhv) {
                      return lhv[0] < rhv[0];
                  });

        // for (auto& interval : intervals) {
        //     printf("interval: [%d, %d]\n", interval[0], interval[1]);
        // }

        auto it = intervals.begin();
        std::vector<int>* prev = &(*it);

        it++;

        while (it != intervals.end()) {
            std::vector<int>* current = &(*it);

            // printf("prev [%d, %d]\n", (*prev)[0], (*prev)[1]);

            // printf("current [%d, %d]\n", (*current)[0], (*current)[1]);

            if ((*current)[0] > (*prev)[1]) {
                // printf("keep as is [%d, %d]\n", (*current)[0], (*current)[1]);
                prev = current;
                it++;
            } else {
                // merge interval
                // printf("merge intervals [%d, %d] and [%d, %d]\n", (*prev)[0],
                //        (*prev)[1], (*current)[0], (*current)[1]);
                (*prev)[1] = std::max((*current)[1], (*prev)[1]);
                it = intervals.erase(it);
            }

            // printf("=========================\n");
            // for (auto& interval : intervals) {
            //     printf("interval become: [%d, %d]\n", interval[0], interval[1]);
            //     printf("=========================\n");
            // }
        }

        return intervals;
    }
};
