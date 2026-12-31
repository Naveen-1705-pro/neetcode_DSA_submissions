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
        // first do with the vector

        vector<int>ans;
        ListNode* temp = list1;
        while(temp)
        {
            ans.push_back(temp->val);
            temp = temp->next;
        }
        temp = list2;
        while(temp)
        {
            ans.push_back(temp->val);
            temp = temp->next;
        }
        sort(ans.begin(),ans.end());
        ListNode* head = new ListNode(-1);
        temp = head;
        int i =0;
        while(i<ans.size())
        {
            temp->next = new ListNode(ans[i]);
            temp = temp->next;
            i++;
        }
        temp = head;
        head = head->next;
        delete temp;
        return head;

    }
};
