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

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode *p1 = head;
        ListNode *p2 = nullptr;

        if (head) {
            p2 = head->next;
        }

        while (p1 && p2) {
            if (p1 == p2) {
                return true;
            }

            p1 = p1->next;
            if (p2->next && p2->next->next) {
                p2 =  p2->next->next;
            } else {
                break;
            }
        }

        return false;
    }

};
