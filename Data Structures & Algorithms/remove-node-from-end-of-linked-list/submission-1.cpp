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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        // now use the linkedlist //
        int count = 0;
        ListNode* temp = head;
        while(temp)
        {
            count++;
            temp = temp->next;
        }
        count-=n;
        ListNode* nexty = head;
        ListNode* prevy = head;
        temp = head;
        if(count==0)
        {
            // temp = head;
            head = head->next;
            return head;

        }
        while(count--)
        {
            prevy = temp;
            temp = temp->next;
            nexty = temp->next;
        }
        delete temp;
        prevy->next = nexty;
        return head;
    }
};
