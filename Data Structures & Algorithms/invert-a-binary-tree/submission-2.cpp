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
    TreeNode* bot(TreeNode* root)
    {
        if(root)
        cout<<root->val<<endl;
        TreeNode* temp = new TreeNode(root->val);
        if(root->left==NULL)
        {
            temp->right=NULL;
        }
        else
        {
            temp->right=bot(root->left);
        }
        if(root->right==NULL)
        {
            temp->left=NULL;
        }
        else
        {
            temp->left=bot(root->right);
        }


        return temp;
        
    }

    TreeNode* invertTree(TreeNode* root) 
    {
        if(root)
        return bot(root);
        return root;
        
    }
};
