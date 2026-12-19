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
    bool isValidBST(TreeNode* root) {
        int maxi=INT_MIN,mini=INT_MAX;
        return helper(root,maxi,mini);
    }

    bool helper(TreeNode* root,int& maxi,int& mini){
           // base case
           if (!root){
            maxi=INT_MIN;
            mini=INT_MAX;
            return true;
           }

           int maxiL=INT_MIN,miniL=INT_MAX;
           int maxiR=INT_MIN,miniR=INT_MAX;

           bool lh=helper(root->left,maxiL,miniL);
           bool rh=helper(root->right,maxiR,miniR);

           maxi =max(root->val,max(maxiL,maxiR));
           mini =min(root->val,min(miniL,miniR));

           return (lh && rh && root->val>maxiL && root->val<miniR);
    }
};
