class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = 0;
        int i = 0;
        int n =  heights.size();
        int j = n-1;

        while(i<=j)
        {
            if(heights[i]<=heights[j])
            {
                int val = (j-i) * heights[i];
                ans = max(ans,val);
                i++;
                continue;
            }
            if(heights[i]>heights[j])
            {
                int val = (j-i) * heights[j];
                ans = max(ans,val);
                j--;
                continue;
            }
            i++;
            j--;
        }
        return ans;
    }
};
