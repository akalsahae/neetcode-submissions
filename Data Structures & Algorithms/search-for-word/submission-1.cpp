class Solution {
public:
    bool bot(vector<vector<char>>& nums,int i,int j,vector<vector<int>> vis,int k,string word)
    {
        if(k==word.size())
        return true;
        int n=nums.size();
        int m=nums[0].size();

        if(i<0||j<0||i>=n||j>=m)
        return false;

        if(vis[i][j]==1)
        return false;

        if(nums[i][j]==word[k])
        {
            k++;
            if(k==word.size())
            return true;
            vis[i][j]=true;
            int a=bot(nums,i+1,j,vis,k,word);
            int b=bot(nums,i,j+1,vis,k,word);
            int c=bot(nums,i-1,j,vis,k,word);
            int d=bot(nums,i,j-1,vis,k,word);
            return a||b||c||d;
        }

        return false;
    }

    bool exist(vector<vector<char>>& nums, string word) 
    {
        int n=nums.size();
        int m=nums[0].size();
        int k=word.size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(nums[i][j]==word[0])
                 if(bot(nums,i,j,vis,0,word))
                 return true;
            }
        }

        return false;

        
    }
};
