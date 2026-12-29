class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(string ch:tokens)
        {
            if(st.empty())
            st.push(stoi(ch));
            else
            {
                if(ch=="+")
                {
                    int n1 = st.top();
                    st.pop();
                    int n2 = st.top();
                    st.pop();
                    st.push(n1+n2);
                }
                else if(ch=="-")
                {
                    int n1 = st.top();
                    st.pop();
                    int n2 = st.top();
                    st.pop();
                    st.push(n2-n1);
                }
                else if(ch=="*")
                {
                    int n1 = st.top();
                    st.pop();
                    int n2 = st.top();
                    st.pop();
                    st.push(n1*n2);
                }
                else if(ch=="/")
                {
                    int n1 = st.top();
                    st.pop();
                    int n2 = st.top();
                    st.pop();
                    st.push(n2/n1);
                }
                else
                {
                    st.push(stoi(ch));
                }
            }
        }
        return st.top();
    }
};
