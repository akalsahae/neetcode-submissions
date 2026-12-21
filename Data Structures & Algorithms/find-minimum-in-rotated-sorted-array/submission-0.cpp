class Solution {
public:
    int findMin(vector<int> &nums) 
    {
        int n = nums.size();
        int start=0;
        int end=n-1;
        int mini=INT_MAX;
        while(start<=end)
        {
            int mid=(start+end)/2;
            mini=min(mini,nums[mid]);
            if(start==end)
            break;
            if(nums[start]<=nums[mid]&&nums[mid]>=nums[end])
            {
                start=mid+1;
            }
            else if(nums[start]<=nums[mid]&&nums[mid]<=nums[end])
            {
                end =mid-1;
            }
            else if(nums[mid]<=nums[start])
            {
                end=mid-1;
            }
        }
        
        return mini;
        
    }
};
