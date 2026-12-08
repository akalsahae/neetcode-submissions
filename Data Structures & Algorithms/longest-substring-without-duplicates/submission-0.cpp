class Solution {
public:
    int lengthOfLongestSubstring(string nums) 
    {
        int n =nums.size();
        unordered_map<int,int> umap;
        int maxi=0;
        int i=0;int j=0;
        while(j<n)
        {
            umap[nums[j]]++;
            if(umap[nums[j]]>1)
            {
                while(umap[nums[j]]>1)
                {
                    umap[nums[i]]--;
                    i++;

                }
            }
            maxi=max(maxi,j-i+1);
            j++;
        }
        return maxi;
        
    }
};
