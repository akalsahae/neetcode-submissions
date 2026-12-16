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
    int bot(TreeNode* root,int &res)
    {
        if(root==NULL)
        {
            return 0;

        }
        if(!res)
        return 0;
        int x=0;
        int y=0;
        if(root->left)
        {
            x=1+bot(root->left,res);
        }
        if(root->right)
        {
            y=1+bot(root->right,res);
        }
        if((x-y)>1||(x-y)<-1)
        {
            res=false;
            return 0;
        }
        return max(x,y);

 
    }
    bool isBalanced(TreeNode* root) 
    {
        int res=1;
        bot(root,res);
        return res;
        
    }
};
