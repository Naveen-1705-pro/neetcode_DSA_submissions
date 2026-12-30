class Solution {
public:
    bool finder(int arr[],int arr1[],int n)
    {
        for(int i=0;i<26;i++)
        {
            if(arr[i]>0 && arr[i]!=arr1[i])
            return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        
        int arr[26] = {0};
        int arr1[26] = {0};
        int i = 0;
        int j  = s1.length();
        if(s1.length()>s2.length())return false;
        for(int i=0;i<s1.length();i++)
        {
            arr[s1[i] - 'a']++;
            arr1[s2[i]-'a']++;
        }
        while(j<s2.length())
        {
            if(finder(arr,arr1,s1.length()))
            {
                return true;
            }
            else
            {
                arr1[s2[i]-'a']--;
                i++;
                arr1[s2[j]-'a']++;
                j++;
            }
        }
            if(finder(arr,arr1,s1.length()))
            {
                return true;
            }
        return false;



    }
};
