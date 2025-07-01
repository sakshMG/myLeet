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
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next) return head;

        int length = 1;
        ListNode* tail = head;

        while (tail->next) {
            length++;
            tail = tail->next;
        }

        tail->next = head;
        k %= length;

        k = length - k;

        ListNode* newHead = new ListNode(-1);
        newHead->next = head;
        
        while (k > 0) {
            newHead = newHead->next;
            k--;
        }

        head = newHead->next;
        newHead->next = nullptr;

        return head;
    }
};