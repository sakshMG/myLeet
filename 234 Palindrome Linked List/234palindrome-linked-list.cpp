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
        ListNode* b = reverse(middle(head));
        return same(head, b);
    }

    ListNode* middle(ListNode* head) {
        ListNode* slow = head; 
        ListNode* fast = head; 

        while (fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }
        if (fast) slow->next;
        return slow;
    }

    ListNode* reverse(ListNode* curr) {
        if (!curr || !curr->next) return curr;
        ListNode* head = reverse(curr->next);
        curr->next->next = curr;
        curr->next = nullptr;
        return head;
    }

    bool same(ListNode* a, ListNode* b) {
        while (a && b) {
            if (a->val != b->val) return false;
            a = a->next;
            b = b->next;
        }
        return true;
    }



    // 1 -> 2 -> 3 -> 4 -> 5
    // 

};