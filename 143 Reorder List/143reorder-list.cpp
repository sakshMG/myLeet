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
    void reorderList(ListNode* head) {
        if (!head || !head->next || !head->next->next) return;
        ListNode* mid = midpoint(head);
        ListNode* midReversed = reverseList(mid);
        ListNode* merged = mergeList(head, midReversed);
        return;
    }

    ListNode* midpoint(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* fast = head;
        ListNode* slow = head;
        while (fast && fast->next) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        if (prev) {
            prev->next = nullptr;
        }
        return slow;
    }

    ListNode* reverseList(ListNode* head) {
        if (!head || !head->next) return head;
        ListNode* temp = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;
        return temp;
    }

    ListNode* mergeList(ListNode* h1, ListNode* h2) {
        if (!h1 && !h2) return nullptr;
        if (!h1) return h2;
        if (!h2) return h1;
        ListNode* temp1 = h1->next;
        // ListNode* temp2 = h2->next;
        h1->next = h2;
        h2->next = mergeList(temp1, h2->next);
        return h1;

    }
};