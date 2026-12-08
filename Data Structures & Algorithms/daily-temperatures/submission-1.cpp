class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& nums) 
    {
        int n=nums.size();
        stack<int> pq;
        vector<int> ans(n,0);
        pq.push(n-1);
        for(int i=n-2;i>=0;i--)
        {
            while(pq.size()>0&&nums[pq.top()]<=nums[i])
            pq.pop();

            if(!pq.empty())
            {
            ans[i]=pq.top()-i;
           // cout<<i<<" "<<nums[i]<<" "<<nums[pq.top()]<<endl;
            }
            pq.push(i);
            
           // cout<<nums[pq.top()]<<endl;
        }
        return ans;
        
    }
};
