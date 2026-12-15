class Solution {
public:
    void bot(vector<int> &nums,vector<int> temp,vector<vector<int>> &ans,int i)
    {
        if(i==nums.size())
        {
            ans.push_back(temp);
            return;
        }
        int j=0;

        temp.push_back(nums[i]);
        bot(nums,temp,ans,i+1);
        temp.pop_back();
        j=i+1;
        while(j<nums.size())
        {
            if(nums[j]!=nums[i])
            break;
            j++;
        }
        
        bot(nums,temp,ans,j);


    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        const int n =nums.size();
        vector<int> temp;
        vector<vector<int>> ans;
        bot(nums,temp,ans,0);
        return ans;

        
    }
};
