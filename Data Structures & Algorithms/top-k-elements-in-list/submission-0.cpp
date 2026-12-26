class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>>q;
        unordered_map<int,int>mp;

        for(int i:nums)
        mp[i]++;

        for(auto it:mp)
        {
            q.push({it.second,it.first});
        }

        vector<int>ans;
        while(k--)
        {
            ans.push_back(q.top().second);
            q.pop();
        }
        return ans;
    }
};
