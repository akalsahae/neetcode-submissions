class Solution {
public:
    int bot(vector<vector<int>> &nums,int i,int j,int target)
    {
        int start =0;
        int end =j;
        while(start<=end)
        {
            int mid=(start+end)/2;
            if(nums[i][mid]==target)
            return true;
            if(nums[i][mid]>target)
            {
                end=mid-1;
            }
            else
            start=mid+1;
        }
        return 0;
    }
    bool searchMatrix(vector<vector<int>>& nums, int target) 
    {
        int m=nums.size();
        int n=nums[0].size();
        for(int i=0;i<m;i++)
        {
            int x=bot(nums,i,n-1,target);
            if(x!=0)
            return x;
        }
        return 0;
        
    }
};
