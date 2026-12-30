class Solution {
public:
    bool finder(int arr[],int arr1[],int n)
    {
        // int count = 0;
        for(int i=0;i<26;i++)
        {
            if(arr[i]>0 && arr[i]!=arr1[i])
            return false;
        }
        // cout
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
                // cout<<s2[i]<<" "<<i<<" "<<s2[j]<<" "<<j<<endl;
                arr1[s2[i]-'a']--;
                i++;
                arr1[s2[j]-'a']++;
                j++;
            }
        }
        // j--;
        // cout<<s2.substr(i,j-i)<<endl;
        // while((j-i+1)>=s1.length())
        // {
        //     // cout<<"ji"<<endl;
        //         cout<<s2[i]<<" "<<i<<" "<<s2[j]<<" "<<j<<endl;
            if(finder(arr,arr1,s1.length()))
            {
                return true;
            }
        //     arr1[s2[i]-'a']--;
        //     i++;
        // }
        return false;



    }
};
