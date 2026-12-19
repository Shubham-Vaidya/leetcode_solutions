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

    // int countBatao(TreeNode* node, int count, int &finalcount){
    //     if(node == nullptr) return finalcount;

    //     count++;

    //     if(node->left == nullptr && node->right == nullptr){
    //         finalcount = max(count,finalcount);
    //     }

    //     countBatao(node->left,count,finalcount);
    //     countBatao(node->right,count,finalcount);
    //     return finalcount; 
    // }

    int fun(TreeNode* node, int &res){
        if(node == nullptr) return 0;

        int left = fun(node->left,res);
        int right = fun(node->right,res);
        int sum = left+right;
        res = max(res,sum);
        return 1 + max(left, right);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        // int finalcount1 = INT_MIN;
        // int finalcount2 = INT_MIN;
        // int leftcount = 0;
        // if(root->left == nullptr) leftcount = 0;
        // else{
        //     leftcount = countBatao(root->left,0,finalcount1) ;
        // }
        // int rightcount = 0;
        // if(root->right == nullptr) rightcount = 0;
        // else{
        //     rightcount = countBatao(root->right,0,finalcount2) ;
        // }
        // int diameter = leftcount + rightcount;
        // return diameter;

        int res = 0;
        fun(root,res);
        return res;
    }
};