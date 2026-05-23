#include <bits/stdc++.h>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) : val(x), next(nullptr) {}
};

int main() {
    int n;
    cin >> n;

    int k;
    cin >> k;
    auto head = new ListNode(k);
    auto start = head;

    for (int i = 1; i < n; i++) {
        cin >> k;
        auto curr = new ListNode(k);
        start->next = curr;
        start = curr;
    }

    while (head) {
        cout << head->val << endl;
        head = head->next;
    }
    return 0;
}