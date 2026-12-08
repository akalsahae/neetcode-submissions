class Solution {
public:

    string encode(vector<string>& nums) 
    {
        int n =nums.size();
        string ans;
        for(int i=0;i<n;i++)
        {
            ans+=nums[i]+"~";
        }
        return ans;


    }

    vector<string> decode(string s) 
    {
        int n=s.size();
        vector<string> ans;
        int i=0;
        while(i<n)
        {
            string temp;
            while(s[i]!='~')
            {
                temp+=s[i];
                i++;
            }
            ans.push_back(temp);
            i++;
        }
        return ans;

    }
};
