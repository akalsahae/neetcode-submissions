class Solution {
public:
    int leastInterval(vector<char>& nums,int k) 
    {
        sort(nums.begin(),nums.end());
        priority_queue<int> pq;
        int n=nums.size();
        int count=1;
        for(int i=1;i<n;i++)
        {
            if(nums[i]==nums[i-1])
            count++;
            else
            {
                pq.push({count});
                count=1;
            }
        }
        pq.push(count);
        int ans=0;
        while(!pq.empty())
        {
            vector<int> temp;
            for(int i=1;i<=k+1;i++)
            {
                if(!pq.empty())
                {

                    temp.push_back(pq.top()-1);
                    pq.pop();
                }
            }
            for(int i=0;i<temp.size();i++)
            {
                if(temp[i]!=0)
                pq.push(temp[i]);
            }

            if(pq.empty())
            ans+=temp.size();
            else
            ans+=k+1;
        }
        return ans;


        
    }
};
