class Solution {
public:
    void bot(vector<int> &nums,int i,vector<int> temp,vector<vector<int>>& ans,int target,int prev)
    {
        int t=0;
        if(target==0)
        {
            ans.push_back(temp);
            return ;
        }
        if(i==nums.size())
        return;
        if(nums[i]<=target)
        {
            target-=nums[i];
            t=1;
            temp.push_back(nums[i]);
            bot(nums,i+1,temp,ans,target,prev);
            target+=nums[i];
            temp.pop_back();
        }
        int j=i+1;
        if(t)
        {

            while(j<nums.size()&&nums[j]==nums[i])
            {
                j++;

            }
        }
        bot(nums,j,temp,ans,target,prev);


    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) 
    {
        vector<int> temp;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            cout<<nums[i]<<" ";
        }
        
        bot(nums,0,temp,ans,target,-1);
        return ans;

        
    }
};
