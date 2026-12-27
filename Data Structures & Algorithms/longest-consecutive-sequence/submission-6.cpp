class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        unordered_map<int,int>mp;

        for(int i=0;i<nums.size();i++)
        {
            if(mp.find(nums[i])!=mp.end())
            {
                nums[i] = 1000000001;
            }
            else
            mp[nums[i]] = 1;
        }
        nums.erase(remove(nums.begin(),nums.end(),1000000001),nums.end());

        int count = 0;
        int ans = INT_MIN;
        if(nums.size()==0)
        return 0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i] - nums[i-1]==1)
            count++;
            else
            {
                ans = max(ans,count);
                count = 0;
            }
        }
        ans = max(ans,count);
        // cout<<ans<<endl;
        return ans+1;
    }
};
