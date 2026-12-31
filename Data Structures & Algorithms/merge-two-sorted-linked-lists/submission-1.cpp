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
            if(temp->val <=temp1->val)
            {
                tempy->next = new ListNode(temp->val);
                tempy = tempy->next;
                temp = temp->next;
            }
            else
            {
                tempy->next = new ListNode(temp1->val);
                tempy = tempy->next;
                temp1 = temp1->next;
            }
        }
        while(temp)
        {
            tempy->next = new ListNode(temp->val);
            tempy = tempy->next;
            temp = temp->next;
        }
        while(temp1)
        {
            tempy->next = new ListNode(temp1->val);
            tempy = tempy->next;
            temp1 = temp1->next;
        }
        return head->next;
    }
};
