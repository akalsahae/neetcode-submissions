class Solution {
public:
    void bot(vector<vector<char>> & nums,int i,int j,vector<vector<int>> & vis)
    {
        int n=nums.size();
        int m=nums[0].size();
        if(i<0||j<0||i>=n||j>=m)
        return;
        if(nums[i][j]=='0')
        return;
        if(vis[i][j]==1)
        return;
        vis[i][j]=1;

        bot(nums,i-1,j,vis);
        bot(nums,i+1,j,vis);
        bot(nums,i,j-1,vis);
        bot(nums,i,j+1,vis);
    }
    int numIslands(vector<vector<char>>& nums) 
    {
        int n=nums.size();
        int m=nums[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        int count=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(nums[i][j]=='1'&&vis[i][j]==0)
                {
                bot(nums,i,j,vis);
                count++;
                }
            }
        }
        return count;


        
    }
};
