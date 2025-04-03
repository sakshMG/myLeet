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
    ListNode* oddEvenList(ListNode* head) {
        if (!head) return nullptr;

        ListNode* oddList = new ListNode(-1);
        ListNode* evenList = new ListNode(-1);

        ListNode* oddTail = oddList;
        ListNode* evenTail = evenList;
        ListNode* curr = head;

        bool odd = true;
        while (curr) {
            if (odd) {
                oddTail->next = curr;
                oddTail = oddTail->next;
            } else {
                evenTail->next = curr;
                evenTail = evenTail->next;
            }

            odd = !odd;
            curr = curr->next;
        }

        oddTail->next = evenList->next;
        evenTail->next = nullptr;
        // cout << "1" << endl;

        
        return oddList->next;
    }
};