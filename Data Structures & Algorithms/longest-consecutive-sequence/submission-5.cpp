class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int n=nums.size();
        if(n==0)
        return 0;
        sort(nums.begin(),nums.end());
        int prev=nums[0];
        int count=1;
        int maxi=1;
        for(int i=1;i<n;i++)
        {
            //cout<<nums[i]<<" "<<count<<" "<<maxi<<endl;
            if(nums[i]==prev)
            continue;

            if(nums[i]-1==prev)
            {
                count++;
                prev=nums[i];
                maxi=max(maxi,count);
            }
            else
            {
                prev=nums[i];
                count=1;
            }

        }
        return maxi;
        
    }
};
