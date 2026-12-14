class Solution {
public:
    void bot(vector<int> & nums,vector<int> vis,vector<int> temp,vector<vector<int>>& ans)
    {
        if(temp.size()==nums.size())
        {
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<nums.size();i++)
        {
            if(vis[i]!=1)
            {
                vis[i]=1;
                temp.push_back(nums[i]);
                bot(nums,vis,temp,ans);
                temp.pop_back();
                vis[i]=0;
            }

        }

    }
    vector<vector<int>> permute(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> temp;
        vector<vector<int>> ans;
        vector<int> vis(n,0);
        bot(nums,vis,temp,ans);
        return ans;
        
    }
};
