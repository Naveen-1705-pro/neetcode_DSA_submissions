class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int arr[256] = {0};
        int len = 0;
        int i = 0;
        int j = 0;
        int n = s.length();
        while(j<n)
        {
            arr[s[j]-'\0']++;
            while(i<n && arr[s[j]-'\0']>1)
            {
                arr[s[i]-'\0']--;
                i++;
            }
            int val = j - i + 1;
            len = max(len,val);
            j++;
        }
        return len;
    }
};
