class Solution {
public:
    vector<string> bot(string &nums,unordered_map<char,string> &umap,int i)
    {
       // cout<<nums[i]<<endl;
        vector<string> temp;
        if(i==nums.size()-1)
        {
            //vector<string> h(umap[nums[i]].size())
            for(int j=0;j<umap[nums[i]].size();j++)
            {
                cout<<umap[nums[i]][j]<<endl;
                string c;
                c.push_back(umap[nums[i]][j]) ;
                temp.push_back(c);
            }
            // for(int i=0;i<temp.size();i++)
            // cout<<temp[i]<<" ";
            return temp;
        }
        vector<string> x=bot(nums,umap,i+1);
        for(int j=0;j<umap[nums[i]].size();j++)
        {
            char k=umap[nums[i]][j];
            for(int l=0;l<x.size();l++)
            {
                temp.push_back(k+x[l]);
            }
        }
        return temp;
    }
    vector<string> letterCombinations(string nums) 
    {
        int n=nums.size();
        if(n==0)
        return {};
        unordered_map<char,string> umap;
        umap['2']="abc";
        umap['3']="def";
        umap['4']="ghi";
        umap['5']="jkl";
        umap['6']="mno";
        umap['7']="pqrs";
        umap['8']="tuv";
        umap['9']="wxyz";
        return bot(nums,umap,0);

        
    }
};
