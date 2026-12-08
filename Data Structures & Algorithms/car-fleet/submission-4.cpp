class Solution {
public:
    int carFleet(int target, vector<int>& pos, vector<int>& spd) {
        vector<pair<int,int>> pq;
        int n=pos.size();
        if(n==1)
        return 1;
        for(int i=0;i<n;i++)
        {
            pq.push_back({pos[i],spd[i]});
        }
        sort(pq.begin(),pq.end());
       // int count=0;
        vector<float> time;
        for(int i=0;i<n;i++)
        {
            float diff= target-pq[i].first;
            float temp= diff/float(pq[i].second);
            time.push_back(temp);
        }
        for(int i=0;i<n;i++)
        cout<<time[i]<<" ";
        float prev=time[n-1];
        int count=1;
        for(int i=n-2;i>=0;i--)
        {
            if(time[i]>prev)
            {
                count++;
                prev=time[i];
            }

        }
        return count;

        
    }
};
