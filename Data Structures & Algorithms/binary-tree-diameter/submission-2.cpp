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
    int bot(TreeNode* root,int &maxi)
    {
        if(root==NULL)
        {
            return 0;
        }
        int x=0;
        int y=0;
        if(root->left)
        {
            x=1+bot(root->left,maxi);
        }
        if(root->right)
        {
            y=1+bot(root->right,maxi);
        }
        maxi=max(maxi,x+y);
        return max(x,y);
    }
    int diameterOfBinaryTree(TreeNode* root) 
    {
        int maxi=0;
        bot(root,maxi);
        return maxi;
        
    }
};
