class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0;
        int arr[26] = {0};
        int j = 0;
        int n = s.length();
        int ans = 0;
        while(j<n)
        {
            arr[s[j]-'A']++;
            int len = j - i + 1;
            int maxi = *max_element(arr,arr+26);
            int diff = len - maxi;

            while(i<n && diff>k)
            {
                arr[s[i]-'A']--;
                i++;
                len = j - i + 1;
                maxi = *max_element(arr,arr+26);
                diff = len - maxi;
            }
            len = j - i +1;
            ans = max(ans,len);
            j++;

        }
        return ans;
    }
};
