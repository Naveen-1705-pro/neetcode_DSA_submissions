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
        right[n-1] = 1;
        pro = nums[n-1];
        for(int i=nums.size()-2;i>=0;i--)
        {
            right[i] = pro;
            pro*=nums[i];
        }
        for(int i=0;i<n;i++)
        {
            nums[i] = left[i] * right[i];
        }
        return nums;
    }
};
