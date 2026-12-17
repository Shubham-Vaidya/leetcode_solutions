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

    void milaKya(TreeNode* node, int targetSum, int sum, vector<vector<int>> &res, vector<int> &ans){
        if(node == nullptr) return;
        sum = sum + node->val;

        ans.push_back(node->val);

        if(node->left == nullptr && node->right == nullptr){
            if(sum == targetSum){
                // res = true;
                res.push_back(ans);
            } 
            // return;
        }
        milaKya(node->left,targetSum,sum,res,ans);
        milaKya(node->right,targetSum,sum,res,ans);
        ans.pop_back();
        return;
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
         vector<vector<int>> res;
        //  bool res = false;
        int sum = 0;
         vector<int> ans;
         milaKya(root,targetSum,sum,res,ans);
         return res;
    }
};