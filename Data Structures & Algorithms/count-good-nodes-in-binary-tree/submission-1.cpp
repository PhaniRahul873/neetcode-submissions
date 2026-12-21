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
    int goodNodes(TreeNode* root) {
        int count=0;
        int maxi=INT_MIN;
        helper(root,maxi,count);
        return count;
    }

    void helper(TreeNode* root,int maxi,int& count){
        if (!root){
            return ;
        }

        if (root->val>=maxi){
            maxi=root->val;
            count++;
        }

        helper(root->left,maxi,count);
        helper(root->right,maxi,count);
    }
};
