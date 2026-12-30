class Solution {
public:
    bool finder(int arr[],int arr1[],int n)
    {
        int count = 0;
        for(int i=0;i<256;i++)
        {
            if(arr[i]>0 && arr[i]>arr1[i])
            return false;
        }
        // cout<<count<<endl;
        return true;
    }
    string minWindow(string s, string t) {
        int i = 0;
        int arr[256] = {0};
        int arr1[256] = {0};
        if(s.length()<t.length())return "";
        for(char ch:t)
        arr[ch-'\0']++;

        int j = 0;
        int mini = INT_MAX;
        int start = 0;
        int n = s.length();
        while(j<s.length())
        {
            while(i<n && finder(arr,arr1,t.length()))
            {
        // cout<<i<<" "<<j<<endl;
                int len = j - i;
                if(mini>len)
                {
                    mini = len;
                    start = i;
                }
                arr1[s[i]-'\0']--;
                i++;
            }
            // if(j<s.length())
            arr1[s[j]-'\0']++;
            j++;
        }
            // cout<<i<<" "<<j<<endl;
            while(i<n)
            {
                if( finder(arr,arr1,t.length()))
                {
                    int len = j - i;
                    if(mini>len)
                    {
                        mini = len;
                        start = i;
                    }
                }
                arr1[s[i]-'\0']--;
                i++;
            }
        if(mini==INT_MAX)
        return "";
        return s.substr(start,mini);
    }
};
