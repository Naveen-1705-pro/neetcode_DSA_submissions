class MinStack {
public:
    stack<int>st1;
    stack<int>st2;
    stack<int>st3;
    MinStack() {
        
    }
    
    void push(int val) {
     if(st1.empty())
        {
            st1.push(val);
            st3.push(1);
        }
        else
        {
            if(st1.top() < val)
            {
                st2.push(val);
                st3.push(2);
            }
            else
            {
                st1.push(val);
                st3.push(1);
            }
        }
        
    }
    
    void pop() {
        if(!st3.empty() && st3.top()==1)
        {
            st1.pop();
            st3.pop();
        }
        else
        {
            st2.pop();
            st3.pop();
        }
    }
    
    int top() {
        
        if(!st3.empty() && st3.top()==2)
        return st2.top();
        return st1.top();
    }
    
    int getMin() {
       return st1.top();
    }
};
