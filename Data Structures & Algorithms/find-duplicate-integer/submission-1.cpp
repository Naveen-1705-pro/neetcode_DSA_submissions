class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // now we will use the sorting algo or technique
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i=0;i<n-1;i++)
        {
            if(nums[i]==nums[i+1])
            return nums[i];
        }
        return -1;
    }
};
