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
        // first try to solve with the help of vector
        vector<int>ans;
        ListNode* temp = head;
        while(temp)
        {
            ans.push_back(temp->val);
            temp = temp->next;
        }
        int n1 = ans.size();
        cout<<ans[n1-n]<<endl;
        ans[n1-n] = -1;
        int i = 0;
        ListNode* head1 = new ListNode(0);
        temp = head1;
        while(i<n1)
        {
            if(ans[i]!=-1)
            {
                temp->next = new ListNode(ans[i]);
                temp = temp->next;
            }
            i++;
        }
        return head1->next;

    }
};
