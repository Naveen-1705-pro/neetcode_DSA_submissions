class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";
        for(string s1:strs)
        {
            s+=to_string(s1.length());
            s+='#';
            s+=s1;
        }
        // cout<<s<<endl;
        return s;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        string s1;
        // cout<<s<<endl;
        // int i = 0;
        int j = 0;
        while(j<s.length())
        {
            int i = j;
            while(s[i]!='#')
            {
                i++;
            }
            string temp = s.substr(j,i-j);
            cout<<temp<<endl;
            int len = stoi(temp);
            s1 = s.substr(i+1,len);
            ans.push_back(s1);
            j = i+1+len;
        }
        return ans;
    }
};
