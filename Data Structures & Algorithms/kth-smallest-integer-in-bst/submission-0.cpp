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
    int ans=-1;
    int count=0;
    void bot(TreeNode* root,int k)
    {
        if(root==NULL)
        return;
        if(ans!=-1)
        return ;
        bot(root->left,k);
        count++;
        if(count==k)
        {
            ans=root->val;
            return;
        }
        bot(root->right,k);
    }
    int kthSmallest(TreeNode* root, int k) 
    {
        bot(root,k);
        return ans;


        
    }
};
