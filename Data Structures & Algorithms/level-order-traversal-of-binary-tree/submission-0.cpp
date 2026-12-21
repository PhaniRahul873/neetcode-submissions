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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<pair<int,TreeNode*>> q;
        if (!root) return {};
        q.push({0,root});
        vector<vector<int>> res;
        
        
        while (!q.empty()){
            auto it=q.front();
            q.pop();
            TreeNode* node=it.second;
            int level=it.first;
            if ((res.size())<=level) res.push_back({});
            res[level].push_back(node->val);
            if (node->left){
                q.push({level+1,node->left});
            }

            if (node->right){
                q.push({level+1,node->right});
            }
        }

        return res;
    }
};
