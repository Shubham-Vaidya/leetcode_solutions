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

    void kardo(TreeNode *node, vector<int> &res){
        if(node == nullptr) return;
        res.push_back(node->val);
        kardo(node->left,res);
        kardo(node->right,res);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> res; 
        kardo(root,res);
        return res;
    }
};