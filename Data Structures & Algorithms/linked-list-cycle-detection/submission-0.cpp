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
    bool hasCycle(ListNode* head) {
        // first we will use the hashmap function //
        unordered_map<ListNode*,int>mp;
        ListNode* temp = head;
        while(temp)
        {
            if(mp[temp])
            return true;
            else
            mp[temp] = 1;
            temp = temp->next;
        }
        return false;
    }
};
