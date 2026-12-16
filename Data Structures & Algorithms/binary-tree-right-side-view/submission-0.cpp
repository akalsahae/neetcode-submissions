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
    unordered_map<int,int> umap;
    void bot(TreeNode* root,vector<int> & ans,int level)
    {
        if(root==NULL)
        return ;
        if(umap.count(level)==0)
        ans.push_back(root->val);
        umap[level]=1;
        if(root->right)
        {
            bot(root->right,ans,level+1);

        }
        if(root->left)
        {
            bot(root->left,ans,level+1);
        }
    }
    vector<int> rightSideView(TreeNode* root) 
    {
        vector<int> ans;
        bot(root,ans,0);
        return ans;
        
    }
};
