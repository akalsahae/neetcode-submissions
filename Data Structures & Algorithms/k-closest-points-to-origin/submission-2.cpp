class Solution {
public:
    struct comparator {
    bool operator()(const vector<float>& a, vector<float>& b) {
        // Return true if 'a' should be placed AFTER 'b' (lower priority)
        // Here, smaller priority number = higher importance (Min-Heap behavior)
        return a[2] < b[2]; 
    }
};
    vector<vector<int>> kClosest(vector<vector<int>>& nums, int k)
    {
        int n=nums.size();
        priority_queue<vector<float>,vector<vector<float>>,comparator> pq;
        for(int i=0;i<n;i++)
        {
            float z=nums[i][0]*nums[i][0]+nums[i][1]*nums[i][1];
            z=sqrt(z);
            if(pq.size()<k)
            {
                pq.push({float(nums[i][0]),float(nums[i][1]),z});
            }
            else if(z<pq.top()[2])
            {
                pq.pop();
                pq.push({float(nums[i][0]),float(nums[i][1]),z});
            }
        }
        vector<vector<int>> ans;
        while(!pq.empty())
        {
            ans.push_back({int(pq.top()[0]),int(pq.top()[1])});
            pq.pop();
        }
        return ans;
        
    }
};
