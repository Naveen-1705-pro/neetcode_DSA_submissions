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
    ListNode* reversy(ListNode* l)
    {
        ListNode* temp = l;
        ListNode* prev = NULL;
        ListNode* nexty = l;
        while(temp->next!=NULL)
        {
            nexty = temp->next;
            temp->next = prev;
            prev = temp;
            temp = nexty;
        }
        temp->next = prev; 
        // cout<<temp->val<<" ";
        l = temp;
        return l;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* temp =  (l2);
        ListNode* temp1 = l1;
        ListNode* head1 = new ListNode(8);
        ListNode* tempy = head1;
        int carry  = 0;
        while(temp && temp1)
        {
            int sum = temp->val + temp1->val + carry;
            carry = sum/10;
            tempy->next = new ListNode(sum%10);
            tempy = tempy->next;
            temp = temp->next;
            temp1 = temp1->next;
        }
        while(temp)
        {
            int sum = temp->val + carry;
            carry = sum/10;
            tempy->next = new ListNode(sum%10);
            tempy = tempy->next;
            temp = temp->next;
        }
        while(temp1)
        {
            int sum = temp1->val + carry;
            carry = sum/10;
            tempy->next = new ListNode(sum%10);
            tempy = tempy->next;
            temp1 = temp1->next;
        }
        if(carry != 0)
        {
            tempy->next = new ListNode(carry);
            tempy = tempy->next;
        }
        
        return head1->next;
    }
};
