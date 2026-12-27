class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>left(n);
        vector<int>right(n);
        int pro = nums[0];
        left[0] = 1;
        for(int i=1;i<nums.size();i++)
        {
            left[i] = pro;
            pro*=nums[i];
        }
        pro=nums[n-1];
        for(int i=n-2;i>=0;i--)
        {
            left[i]*=pro;
            pro*=nums[i];
        }
        return left;
    }
};
