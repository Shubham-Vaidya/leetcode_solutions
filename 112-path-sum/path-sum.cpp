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

    void milaKya(TreeNode* node, int targetSum, int sum, bool &res){
        if(node == nullptr) return;
        sum = sum + node->val;
        if(node->left == nullptr && node->right == nullptr){
            if(sum == targetSum) res = true;
            return;
        }
        milaKya(node->left,targetSum,sum,res);
        milaKya(node->right,targetSum,sum,res);
        return;
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum = 0;
        bool res = false;
        milaKya(root,targetSum,sum,res);
        return res;
    }
};