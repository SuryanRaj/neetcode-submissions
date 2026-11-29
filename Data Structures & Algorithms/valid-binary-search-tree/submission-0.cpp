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
    bool isBST(TreeNode *rt,TreeNode *min,TreeNode *max)
    {
        if(rt==NULL)
        {
            return true;
        }
        if(min!=NULL && rt->val<=min->val)
        {
            return false;
        }
        if(max!=NULL && rt->val>=max->val)
        {
            return false;
        }
        return isBST(rt->left,min,rt) && isBST(rt->right,rt,max);
    }
    bool isValidBST(TreeNode* root) {
        return isBST(root,NULL,NULL);
    }
};