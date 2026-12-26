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
    if (!head || !head->next) return;

    // 1. Find middle
    ListNode* slow = head;
    ListNode* fast = head;

    while (fast->next && fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // 2. Split list
    ListNode* second = slow->next;
    slow->next = nullptr;

    // 3. Reverse second half
    ListNode* prev = nullptr;

    while (second) {
        ListNode* nxt = second->next;
        second->next = prev;
        prev = second;
        second = nxt;
    }

    // 4. Merge both halves
    ListNode* first = head;
    second = prev;

    while (second) {
        ListNode* a = first->next;
        ListNode* b = second->next;

        first->next = second;
        second->next = a;

        first = a;
        second = b;
    }
}

        
    
};
