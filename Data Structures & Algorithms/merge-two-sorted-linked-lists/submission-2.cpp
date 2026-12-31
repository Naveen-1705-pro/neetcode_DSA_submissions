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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        
        ListNode* temp = list1;
        ListNode* temp1 = list2;
        ListNode* head = new ListNode(0);
        ListNode* tempy = head;
        while(temp && temp1)
        {
            if(temp->val <= temp1->val)
            {
                tempy->next = temp;
                tempy = temp;
                temp = temp->next;
                tempy->next = NULL;
            }
            else
            {
                tempy->next = temp1;
                tempy = temp1;
                temp1 = temp1->next;
                tempy->next = NULL;
            }
        }
        while(temp)
        {
            tempy->next = temp;
            tempy = temp;
            temp = temp->next;
            tempy->next = NULL;
        }
        while(temp1)
        {
            tempy->next = temp1;
            tempy = temp1;
            temp1 = temp1->next;
            tempy->next = NULL;
            // cout<<temp1->val<<" ";
        }
        return head->next;
    }
};
