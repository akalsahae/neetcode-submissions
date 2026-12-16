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
    TreeNode* ans1=new TreeNode(-102);
    int bot(TreeNode* root, TreeNode* p, TreeNode* q,TreeNode* ans)
    {
        if(root==NULL)
        {
            return 0;
        }
        if(ans1->val!=-102)
        return 0;
        int x=0;
        int y=0;
        x=bot(root->left,p,q,ans);
        y=bot(root->right,p,q,ans);
        int count=0;
        if(root==p|| root==q)
        count++;
        if(count+x+y==2)
        {
            cout<<root->val<<endl;
            ans1=root;
            return 0;
        }
        return x+y+count;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        TreeNode* ans=new TreeNode(0);
        bot(root,p,q,ans);
        return ans1;
        
    }
};
