class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,bool>mp;

        for(int i:nums)
        mp[i] = true;

        for(int i:nums)
        {
            if(mp.find(i-1)!=mp.end())
            {
                mp[i] = false; // agr current element se just pehle wala element exist karta hai to hum current element ko false bana denge 
            }
        }

        int i = 0;
        int count = 0;
        int maxi = 0;
        while(i<nums.size())
        {
            if(mp[nums[i]]==true)
            {
                int k = nums[i];
                while(mp.find(k)!=mp.end())
                {
                    k++;
                    count++;
                }
                maxi = max(maxi,count);
                count = 0;
                mp[nums[i]] = false;
            }
            i++;
        }
        return maxi;
    }
};
