class Solution {
public:
    int func(vector<int>& prices,int i,int k,int n,vector<vector<int>>& dp)
    {
        if(i>=n)
        return 0;
        if(k==0)return 0;
        if(dp[i][k]!=-1)
        return dp[i][k];
        // buy //
        if(k==2)
        {
            int c1 = -1*prices[i] + func(prices,i+1,1,n,dp);
            int c2 = func(prices,i+1,k,n,dp);
            return dp[i][k] = max(c1,c2);
        }
        // sell //
        int c1 = prices[i] + func(prices,i+1,0,n,dp);
        int c2 = func(prices,i+1,k,n,dp);
        return dp[i][k] = max(c1,c2);
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>>dp(n+1,vector<int>(3,-1));
        return func(prices,0,2,n,dp);
    }
};
