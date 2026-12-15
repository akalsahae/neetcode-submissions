class Solution {
public:
    void bot(int n,int x,string temp,vector<string> &ans,int y)
    {
        cout<<x<<" "<<y<<endl;
        if(x==y&&x==n)
        {
            ans.push_back(temp);
            return;
        }
        if(x>n||y>n)
        return;
        if(y<x)
        { 
            y++;
            temp.push_back(')');
            bot(n,x,temp,ans,y);
            temp.pop_back();
            y--;
        }

        x++;
        temp.push_back('(');
        bot(n,x,temp,ans,y);
        return;
    }
    vector<string> generateParenthesis(int n) 
    {
        string temp;
        vector<string> ans;
        bot(n,0,temp,ans,0);
        return ans;

        
    }
};
