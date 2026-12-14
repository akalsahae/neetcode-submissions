class Solution {
public:
    vector<vector<string>> partition(string s) 
    {
        vector<string> temp;
        vector<vector<string>> ans;
        bot(s,0,temp,ans);
        return ans;

        
    }
    bool ispallin(string &s, int i, int j)
    {
        while(i<=j)
        {
            if(s[i]!=s[j])
            return false;
            i++;
            j--;
        }
        return true;
    }
    void bot(string s,int ind,vector<string> temp,vector<vector<string>> &ans)
    {
        if(ind==s.size())
        {
            ans.push_back(temp);
            return;
        }
        string tp;
        for(int i=ind;i<s.size();i++)
        {
            tp+=s[i];
            if(ispallin(s,ind,i))
            {
                cout<<ind<<" "<<i<<endl;
                temp.push_back(tp);
                bot(s,i+1,temp,ans);
                temp.pop_back();
                
            }
        }
    }
};
