/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    bool sameHai(TreeNode* node1, TreeNode* node2){
        if(node1 == nullptr && node2 == nullptr)
            return true;
        if(node1 == nullptr || node2 == nullptr)
            return false;
        if(node1->val != node2->val)
            return false;
        bool r1 = sameHai(node1->left,node2->right);
        bool r2 = sameHai(node1->right,node2->left);
        if(r1 == true && r2 == true)
            return true;
        return false;
    }

    bool isSymmetric(TreeNode* root) {
        if (root == NULL) return true;

        return sameHai(root->left, root->right);
    }
};