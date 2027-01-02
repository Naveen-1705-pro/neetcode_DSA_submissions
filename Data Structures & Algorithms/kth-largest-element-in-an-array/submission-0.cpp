class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>q;
        for(int i:nums)
        q.push(i);
        int node=0;
        while(k--)
        {
            node = q.top();
            q.pop();
        }
        return node;
    }
};
