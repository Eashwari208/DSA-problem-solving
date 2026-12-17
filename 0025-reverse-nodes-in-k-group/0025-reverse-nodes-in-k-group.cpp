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
    ListNode* reverseKGroup(ListNode* head, int k) {

        // Base case
        if(head == NULL || k == 1) {
            return head;
        }

        // Check whether at least k nodes are present
        ListNode* temp = head;
        int count = 0;

        while(temp != NULL && count < k) {
            temp = temp->next;
            count++;
        }

        if(count < k) {
            return head;
        }

        // Step 1: Reverse first k nodes
        ListNode* next = NULL;
        ListNode* curr = head;
        ListNode* prev = NULL;

        count = 0;

        while(curr != NULL && count < k) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count++;
        }

        // Step 2: Recursive call
        if(next != NULL) {
            head->next = reverseKGroup(next, k);
        }

        // Step 3: Return new head
        return prev;
    }
};