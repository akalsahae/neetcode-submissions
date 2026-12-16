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
    int bot(TreeNode* root1, TreeNode* root2)
    {
        if(root1==NULL && root2==NULL)
        return true;
        if(root1==NULL || root2==NULL)
        return false;
        if(root1->val!=root2->val)
        return false;
        if(!bot(root1->left,root2->left))
        return false;
        if(!bot(root1->right,root2->right))
        return false;

        return true;

    }
    void bot1(TreeNode* root1, TreeNode* root2,bool& ans)
    {
        if(root1==NULL)
        return;
        if(ans)
        return;
        if(root1->val==root2->val)
        {
            if(bot(root1,root2))
            {
                ans=true;
                return;
            }
        }
        bot1(root1->left,root2,ans);
        bot1(root1->right,root2,ans);

    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) 
    {
        bool ans=0;
        bot1(root,subRoot,ans);
        return ans;
        
    }
};
