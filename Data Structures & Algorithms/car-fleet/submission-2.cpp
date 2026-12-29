class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        vector<vector<int>>temp;
        int n = position.size();
        for(int i=0;i<n;i++)
        {
            temp.push_back({position[i],speed[i]});
        }
        sort(temp.begin(),temp.end());
        stack<double>st;
        vector<double>pot(n);
        for(int i=0;i<n;i++)
        {
            pot[i] = (target - temp[i][0])/(double)temp[i][1];
        }
        for(int i=0;i<n;i++)
        cout<<pot[i]<<" ";
        for(int i=n-1;i>=0;i--)
        {
            if(st.empty())
            st.push(pot[i]);
            else
            {
                if(st.top()>=pot[i])
                {
                    // st.pop();
                    // st.push(pot[i]);
                    continue;
                }
                else if(st.top()<pot[i])
                st.push(pot[i]);
            }
        }
        return st.size();
    }
};
