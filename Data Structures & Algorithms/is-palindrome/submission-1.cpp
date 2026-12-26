class Solution {
public:
    bool isPalindrome(string s) {
        string s1 = "";
        for(char ch:s)
        {
            if(ch>='A' && ch<='Z')
            s1+=ch-'A'+'a';
            else if(ch>='a' && ch<='z')
            s1+=ch;
            else if(ch>='0' && ch<='9')
            s1+=ch;
            else
            continue;
        }
        cout<<s1<<endl;
        int i = 0;
        int j = s1.length()-1;
        while(i<=j)
        {
            if(s1[i]!=s1[j])
            return false;
            i++;
            j--;
        }
        return true;
    }
};
