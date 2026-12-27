class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int i = 0;
        int j = 1;
        int n = prices.size();
        while(j<n && i<n)
        {
            if(prices[i]>prices[j])
            i=j;
            else
            {
                int diff = prices[j] - prices[i];
                ans = max(ans,diff);
                // i++;
            }
            j++;
        }
        return ans;
    }
};
