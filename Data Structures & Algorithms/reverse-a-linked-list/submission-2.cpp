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
    ListNode* reverseList(ListNode* head) {
        // Recursive (Worse space complexity than iterative approach)

        // Base case
        if (head == nullptr) {
            return nullptr;
        }

        ListNode* newHead = head;

        // At the tail?
        if (head->next != nullptr) {
            // If not, reverse the list
            newHead = reverseList(head->next);
            // Set the next node to point at the current node
            head->next->next = head;
        }
        // Set the current node to point at null
        head->next = nullptr;

        return newHead;
    }
};
