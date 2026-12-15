/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    void bot(TreeNode* root,int maxi,int &ans)
    {
        if(root==NULL)
        {
            ans=max(ans,maxi);
            return;
        }
        bot(root->left,maxi+1,ans);
        bot(root->right,maxi+1,ans);

    }
    int maxDepth(TreeNode* root) 
    {
        int ans=0;
        bot(root,0,ans);
        return ans;


        
    }
};
