class Solution {
public:
    void bot(vector<int> &nums,int i,vector<int> temp,vector<vector<int>>& ans,int target)
    {

        if(target==0)
        {
            ans.push_back(temp);
            return;
        }

        if(i==nums.size())
        return;

        if(nums[i]<=target)
        {
            target-=nums[i];
            temp.push_back(nums[i]);
            bot(nums,i,temp,ans,target);
            temp.pop_back();
            target+=nums[i];
        }
        bot(nums,i+1,temp,ans,target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) 
    {
        vector<int>temp;
        vector<vector<int>> ans;
        bot(nums,0,temp,ans,target);
        return ans;

        
    }
};
