class Solution {
public:
    int lastStoneWeight(vector<int>& nums) 
    {
        priority_queue<int> pq;
        int n=nums.size();
        if(n==1)
        return nums[0];
        for(int i=0;i<n;i++)
        {
            pq.push(nums[i]);
        }
        while(pq.size()>1)
        {
            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();
            if(x==y)
            continue;
            pq.push(x-y);
        }
        if(pq.size())
        return pq.top();
        return 0;


        
    }
};
