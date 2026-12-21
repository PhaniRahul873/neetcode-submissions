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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int prestart=0,preend=preorder.size()-1;
        int instart=0,inend=inorder.size()-1;
         unordered_map<int,int> mp;
         for (int i=0;i<=inend;i++){
            mp[inorder[i]]=i;
         }
         return helper(preorder,inorder,prestart,preend,instart,inend,mp);
    }

    TreeNode* helper(vector<int>& preorder, vector<int>& inorder,int prestart,int preend,int instart,int inend,unordered_map<int,int>& mp){
        if (prestart>preend || instart>inend){
            return NULL;
        }
        
        TreeNode* root=new TreeNode(preorder[prestart]);
        int inRoot=mp[preorder[prestart]];
        int numsLeft=inRoot-instart;
        root->left=helper(preorder,inorder,prestart+1,prestart+numsLeft,instart,inRoot-1,mp);
        root->right=helper(preorder,inorder,prestart+numsLeft+1,preend,inRoot+1,inend,mp);

        return root;

    }
};
