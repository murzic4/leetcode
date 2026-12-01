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

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        int size = 0;
        ListNode* my_head = head;
        while (my_head) {
            size++;
            my_head = my_head->next;
        }

        std::vector<int> values;
        int half = size / 2;
        values.reserve(half);

        // printf("list size = %d\n", size);
        // printf("list half size = %d\n", half);

        for (int idx = 0; head; idx++, head = head->next) {
            // printf("iteration list %d idx %d\n", head->val, idx);
            if (idx < half) {
                // printf("Push element %d idx = %d to list\n", head->val, idx);
                values.push_back(head->val);
            } else {
                if (idx == half && size % 2) {
                    // nothing: simply dont handle middle element of a list of
                    // odd length
                    // printf("Skip element %d idx = %d\n", head->val, idx);
                    continue;
                }
                // printf("Compare element %d idx = %d with latest keept %d\n",
                //        head->val, idx, values.back());
                if (values.back() == head->val) {
                    values.pop_back();
                } else {
                    return false;
                }
            }
        }

        // printf("size %d\n", size);

        return true;
    }
};
