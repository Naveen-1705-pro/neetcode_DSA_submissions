class Solution {
public:
    int trap(vector<int>& height) {
        int i = 0;
        int j= 1;
        int n = height.size();
        vector<int>left(n);
        left[0] = 0;
        while(j<n)
        {
            if(height[i]>=height[j])
            {
                left[j] = abs(height[j]-height[i]);
            }
            else
            {
                left[j] = 0;
                i=j;
            }
            j++;
        }
        vector<int>right(n);
        right[n-1] = 0;
        i = n-1;
        j = n-2;
        while(j>=0)
        {
            if(height[i]>=height[j])
            {
                right[j] = abs(height[j]-height[i]);
            }
            else
            {
                right[j] = 0;
                i=j;
            }
            j--;
        }
        int sum = 0;
        for(int i=0;i<n;i++)
        {
            int num = min(left[i],right[i]);
            sum+=num;
        }
        return sum;
    }
};
