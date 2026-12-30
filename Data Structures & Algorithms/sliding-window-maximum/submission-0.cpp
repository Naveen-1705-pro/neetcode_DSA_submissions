class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>>q;

        int n = nums.size();
        for(int i=0;i<k;i++)
        {
            q.push({nums[i],i});
        }
        int i = 0;
        int j = k;

        vector<int>ans;
        while(j<n)
        {
            ans.push_back(q.top().first);
            i++;
            while(!q.empty() && q.top().second < i)
            {
                q.pop();
            }
            q.push({nums[j],j});
            j++;
        }
        ans.push_back(q.top().first);
        return ans;

    }
};
