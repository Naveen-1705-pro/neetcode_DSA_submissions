class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // first we will use the hasmap
        unordered_map<int,int>mp;
        for(int i:nums)
        {
            if(mp[i]==1)
            return i;
            else
            mp[i]++;
        }
        return -1;
    }
};
