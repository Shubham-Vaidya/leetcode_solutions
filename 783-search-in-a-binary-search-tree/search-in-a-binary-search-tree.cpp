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

    void searchKaro(TreeNode *node, int k, TreeNode* &ans){
        
        if(node == nullptr) return;
        if(node->val == k){
            ans = node;
            return;
        }
        if(node->val > k){
            searchKaro(node->left,k,ans);
        }
        else{
            searchKaro(node->right,k,ans);
        }
    }

    TreeNode* searchBST(TreeNode* root, int val) {
        TreeNode* ans = nullptr;
        searchKaro(root,val,ans);
        return ans;
    }
};