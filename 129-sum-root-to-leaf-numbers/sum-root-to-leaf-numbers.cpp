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

    int sumBanao(TreeNode* node, int sum, int &finalsum){
        if(node == nullptr) return 0;

        sum = sum*10 + node->val;

        if(node->left == nullptr && node->right == nullptr){
            finalsum += sum;
            // return;
        }

        sumBanao(node->left,sum,finalsum);
        sumBanao(node->right,sum,finalsum);
        return finalsum;
    }

    int sumNumbers(TreeNode* root) {
        int finalsum = 0;
        return sumBanao(root,0,finalsum);
    }
};