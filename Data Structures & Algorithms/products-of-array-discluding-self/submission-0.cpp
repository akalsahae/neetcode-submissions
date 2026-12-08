class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> pre(n,1);
        vector<int> post(n,1);
        int x=1;
        for(int i=1;i<n;i++)
        {
            x*=nums[i-1];
           pre[i]=x;
        }
        x=1;
        for(int i=n-2;i>=0;i--)
        {
            x*=nums[i+1];
            post[i]=x;

        }
        vector<int> ans(n,0);
        for(int i=0;i<n;i++)
        {
            ans[i]=pre[i]*post[i];

        }
        return ans;

    }
};
