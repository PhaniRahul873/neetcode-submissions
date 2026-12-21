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
    int maxPathSum(TreeNode* root) {
         int maxTreeRooted=0;
         return helper(root,maxTreeRooted);
    }

    int helper(TreeNode* root,int& maxTreeRooted){
        // base case
        if (!root){
            maxTreeRooted=0;
            return INT_MIN;
        }

        int maxTreeRootedLeft=0,maxTreeRootedRight=0;
        int lh=0,rh=0;

        lh=helper(root->left,maxTreeRootedLeft);
        rh=helper(root->right,maxTreeRootedRight);

        maxTreeRooted=   max(root->val,root->val+max(maxTreeRootedLeft,maxTreeRootedRight));
        
        // result
        int rootstart=maxTreeRootedLeft+root->val+maxTreeRootedRight;
        return max(lh,max(rh,max(rootstart,maxTreeRooted)));
    }
};
