class Twitter {
public:
    vector<vector<int>> umap = vector<vector<int>>(501, vector<int>(501, 0));
    stack<pair<int,int>> st;
    Twitter() 
    {
        int i=0;
        int j=0;
        for(i,j;i<501;i++,j++)
        {
            umap[i][j]=1;
        }
    }
    
    void postTweet(int u, int t) 
    {
        st.push({u,t});
    }
    
    vector<int> getNewsFeed(int x) 
    {
        stack<pair<int,int>> temp;
        temp=st;
        vector<int> ans;
        int count=0;
        cout<<x<<endl;
        while(!temp.empty()&&count<10)
        {
            pair<int,int> a=temp.top();
            temp.pop();
           // cout<<a.first<<" ";
            if(umap[x][a.first]==1)
            {
                ans.push_back(a.second);
                count++;
            }
        }
        return ans;

   
        
    }
    
    void follow(int x, int y) {
        umap[x][y]=1;
        
    }
    
    void unfollow(int x, int y) {
        umap[x][y]=0;
        
    }
};
