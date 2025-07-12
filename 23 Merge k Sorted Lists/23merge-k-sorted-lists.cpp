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

    struct compare {
        bool operator()(ListNode* a, ListNode* b) {
            return a->val > b->val;
        }
    };

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        
        // Min Heap 
        priority_queue<ListNode*, vector<ListNode*>, compare> pq; // log n insertion and deletion time 
        
        // Head to our new list we are construting 
        ListNode* newHead = new ListNode(-1);

        // get the head of every list and insert it into the priority queue 
        for (ListNode* currHead: lists) {
            if (currHead) pq.push(currHead);
        }

        ListNode* tail = newHead;
        while (!pq.empty()) {
            ListNode* temp = pq.top();
            pq.pop();

            tail->next = temp;
            tail = tail->next;

            if (temp->next) pq.push(temp->next);
        }

        return newHead->next;

    }
};