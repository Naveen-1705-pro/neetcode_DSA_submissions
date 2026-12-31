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
        
        // try with the vector first //
        vector<int>ans;
        ListNode* temp = head;
        while(temp)
        {
            ans.push_back(temp->val);
            temp = temp->next;
        }
        reverse(ans.begin(),ans.end());
        ListNode* head1 = new ListNode(-1);
        temp = head1;
        int i = 0;
        while(i<ans.size())
        {
            temp->next = new ListNode(ans[i]);
            temp  = temp->next;
            i++;
        } 
        temp = head1;
        head1 = head1->next;
        delete temp;
        return head1;
    }
};
