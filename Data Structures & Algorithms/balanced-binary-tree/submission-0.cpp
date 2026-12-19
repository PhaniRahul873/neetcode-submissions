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
    bool isBalanced(TreeNode* root) {
        
        int height=0;
        return helper(root,height);
    }

    bool helper(TreeNode* root,int& height){
          if(!root){
            height=0;
            return true;
          }
          int lh=0,rh=0;
          bool l=helper(root->left,lh);
          bool r=helper(root->right,rh);
          // update height
          height=1+max(lh,rh);
          return (l && r && abs(lh-rh)<=1);
    }
};
