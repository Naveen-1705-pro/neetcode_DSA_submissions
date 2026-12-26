class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {
        int i=0;
        int j = 0;
        while(i<word.length() && j<abbr.length())
        {
            char w_c = word[i];
            char a_c = abbr[j];
            if(isdigit(a_c))
            {
                if(a_c=='0')return false;
                int curr = 0;
                while(j<abbr.length() && isdigit(abbr[j]))
                {
                    curr = curr*10 + abbr[j]-'0';
                    j++;
                }
                i+=curr;
            }
            else
            {
                if(w_c!=a_c)return false;
                else
                {
                    i++;
                    j++;
                }
            }
        }
        // agr last tak dono i or j pahuch jate hai jabhi hum true return karenge 
        return i==word.length() && j==abbr.length();
    }
};