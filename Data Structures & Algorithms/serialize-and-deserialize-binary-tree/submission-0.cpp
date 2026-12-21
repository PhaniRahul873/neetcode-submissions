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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s;
        if (!root) return "";

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            if (node!=NULL){
                s+=to_string(node->val)+",";
                q.push(node->left);
                q.push(node->right);
            }

            else{
               s+="#,";
            }
        }
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        stringstream s(data);
        if (data=="") return NULL;
        string str;
        getline(s,str,',');

        TreeNode* root=new TreeNode(stoi(str));

        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            getline(s,str,',');
            if (str!="#"){
                 TreeNode* left=new TreeNode(stoi(str));
                node->left=left;
                q.push(left);
            }
            getline(s,str,',');
            if (str!="#"){
                TreeNode* right=new TreeNode(stoi(str));
                node->right=right;
                q.push(right);
            }
        }

        return root;
    }
};
