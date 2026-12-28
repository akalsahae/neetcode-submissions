class MinStack {
public:
    vector<int> st;
    vector<int> mini;
    MinStack() 
    { 
    }
    
    void push(int val) 
    {
        st.push_back(val);
        if(mini.size()==0)
        {
            mini.push_back(val);
        }
        else
        {
            int x=min(mini[mini.size()-1],val);
            mini.push_back(x);
        }
        
    }
    
    void pop() 
    {
        st.pop_back();
        mini.pop_back();
        
    }
    
    int top() 
    {
        return st[st.size()-1];
        
    }
    
    int getMin() 
    {
        return mini[mini.size()-1];
        
    }
};
