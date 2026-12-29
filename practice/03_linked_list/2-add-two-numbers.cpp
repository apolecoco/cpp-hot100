// 2. 两数相加
// https://leetcode.cn/problems/add-two-numbers/
// 思路：dummy 哑节点 + carry 进位，逐位相加 new 新节点
// 时间复杂度：O(max(m, n))
// 空间复杂度：O(max(m, n))（结果链表；不计结果为 O(1)）
#include <bits/stdc++.h>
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* curr = &dummy;
        int carry = 0;
        while (l1 || l2 || carry) {
            int x = l1 ? l1->val : 0;
            int y = l2 ? l2->val : 0;
            int s = x + y + carry;
            carry = s / 10;
            curr->next = new ListNode(s % 10);
            curr = curr->next;
            if (l1) l1 = l1->next;
            if (l2) l2 = l2->next;
        }
        return dummy.next;
    }
};

static ListNode* build(vector<int> v) {
    ListNode dummy(0);
    ListNode* cur = &dummy;
    for (int x : v) {
        cur->next = new ListNode(x);
        cur = cur->next;
    }
    return dummy.next;
}

static void printList(ListNode* p) {
    while (p) {
        cout << p->val << (p->next ? " -> " : "");
        p = p->next;
    }
    cout << endl;
}

int main() {
    Solution s;
    printList(s.addTwoNumbers(build({2, 4, 3}), build({5, 6, 4})));  // 期望 7 -> 0 -> 8
    printList(s.addTwoNumbers(build({0}), build({0})));              // 期望 0
    printList(s.addTwoNumbers(build({9, 9, 9, 9, 9, 9, 9}),
                              build({9, 9, 9, 9})));                 // 期望 8 -> 9 -> 9 -> 9 -> 0 -> 0 -> 0 -> 1
    return 0;
}
