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
    int bot(TreeNode* root,int left,int right)
    {
        if(root==NULL)
        return true;

        if(root->val>=left||root->val<=right)
        return false;

        int x=bot(root->left,root->val,right);
        int y=bot(root->right,left,root->val);
        if(!(x&&y))
        return false;
        return true;
    }
    bool isValidBST(TreeNode* root) 
    {
        return bot(root,INT_MAX,INT_MIN);
        
    }
};
