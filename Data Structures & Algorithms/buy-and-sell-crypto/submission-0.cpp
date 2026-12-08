class Solution {
public:
    int maxProfit(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> temp(n,0);
        int mini=nums[0];
        for(int i=1;i<n;i++)
        {
            temp[i]=mini;
            mini=min(mini,nums[i]);
        }
        int maxi=0;
        for(int i=n-1;i>0;i--)
        {
            if(nums[i]>temp[i])
            maxi=max(maxi,nums[i]-temp[i]);
        }
        return maxi;

        
    }
};
