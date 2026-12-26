class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;

        int arr[26] = {0};

        for(int i=0;i<strs.size();i++)
        {
            fill(arr,arr+26,0);
            for(int j=0;j<strs[i].length();j++)
            {
                arr[strs[i][j]-'a']++;
            }
            string s = "";
            for(int i=0;i<26;i++)
            {
                s+=arr[i];
                s+='@';
            }
            mp[s].push_back(strs[i]);
        }
        for(auto it:mp)
        {
            ans.push_back(it.second);
        }
        return ans;
    }
};
