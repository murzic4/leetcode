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

static ListNode* makeList(const vector<int>& values) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int v : values) {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

static vector<int> toVector(ListNode* head) {
    vector<int> out;
    while (head) {
        out.push_back(head->val);
        head = head->next;
    }
    return out;
}

int main() {
    Solution s;

    check(toVector(s.middleNode(makeList({1,2,3,4,5}))) == vector<int>{3,4,5}, "example 1");
    check(toVector(s.middleNode(makeList({1,2,3,4,5,6}))) == vector<int>{4,5,6}, "example 2");
    check(toVector(s.middleNode(makeList({1}))) == vector<int>{1}, "single node");
    check(toVector(s.middleNode(makeList({1,2}))) == vector<int>{2}, "two nodes, second is the middle");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
