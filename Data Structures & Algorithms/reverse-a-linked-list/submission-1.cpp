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
        ListNode* temp = head;
        ListNode* nexty;
        ListNode* prev = NULL;
        while(temp && temp->next)
        {
            nexty = temp->next;
            temp->next = prev;
            prev = temp;
            temp  = nexty;
        }
        if(temp)
        temp->next = prev;
        head = temp;
        return head;
    }
};
