class Solution {
public:
    int evalRPN(vector<string>& nums)
    {
        int n=nums.size();
        stack<int> st;
        for(int i=0;i<n;i++)
        {
            if(nums[i]=="+"||nums[i]=="-"||nums[i]=="*"||nums[i]=="/")
            {
                int s2=st.top();
                st.pop();
                int s1=st.top();
                st.pop();
                int x=0;
                if(nums[i]=="+")
                x=s1+s2;
                else if(nums[i]=="-")
                x=s1-s2;
                else if(nums[i]=="*")
                x=s1*s2;
                else if(nums[i]=="/")
                x=s1/s2;

                st.push(x);

            }
            else
            {
                st.push(stoi(nums[i]));
            }
        }
        return st.top();
        
    }
};
