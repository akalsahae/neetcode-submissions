class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int n=nums.size();
        int start =0;
        int end=n-1;
        //int ans=-1;
        while(start<=end)
        {
            int mid=(start+end)/2;
            cout<<start<<" "<<mid<<" "<<end<<endl;
            if(nums[mid]==target)
            {
                return mid;
            }
            if(start>=end)
            return -1;

            if(nums[start]<=nums[mid]&&nums[mid]<=nums[end])
            {
                if(target> nums[mid])
                start=mid+1;
                else
                end=mid-1;
            }
            else if(nums[start]<=nums[mid]&&nums[mid]>=nums[end])
            {
                if(target<nums[mid]&&target>=nums[start])
                end=mid-1;
                else
                start=mid+1;
            }
            else if(nums[mid]<nums[start])
            {
                if(target>nums[mid]&&target<=nums[end])
                start=mid+1;
                else end=mid-1;
            }
        }
        return -1;
        
    }
};
