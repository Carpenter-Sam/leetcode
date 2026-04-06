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
        // Length of list could be null so check if head is null
        if (head == nullptr) {
            return nullptr;
        }
        if (head->next == nullptr) {
            return head;
        }

        ListNode* previous = nullptr;
        ListNode* current = head;
        ListNode* next;

        while (current != nullptr) {
            // Store the next node
            next = current->next;

            // Have the current node point at the previous node
            current->next = previous;

            // Look at the next node
            previous = current;
            current = next;
        }

        return previous;
    }
};
