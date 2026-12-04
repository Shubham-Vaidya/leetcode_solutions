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

    vector<int> kardo(TreeNode *node, vector<int> &res){
        if(node == nullptr) return res;
        kardo(node->left,res);
        res.push_back(node->val);
        kardo(node->right,res);
        return res;
    }

    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> res;
        res =  kardo(root,res);
        return res;
    }
};