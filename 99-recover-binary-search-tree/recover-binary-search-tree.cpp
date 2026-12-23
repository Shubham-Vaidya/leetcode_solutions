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

    void swapBatao(TreeNode* root, TreeNode* &prev, TreeNode* &left1, TreeNode* &right1, TreeNode* &left2, TreeNode* &right2, int &galat){
        if(root == nullptr) return;

        swapBatao(root->left,prev,left1,right1,left2,right2,galat);

        if(prev == nullptr)
            prev = root;

        else{
            if(root->val < prev->val){
                if(galat == 0){
                    left1 = prev;
                    right1 = root;
                    galat++;
                }
                else{
                    left2 = prev;
                    right2 = root;
                    galat++;
                }
            }
            prev = root;
        }

        swapBatao(root->right,prev,left1,right1,left2,right2,galat);
    }

    void recoverTree(TreeNode* root) {
        TreeNode* prev = nullptr; 
        TreeNode* left1 = nullptr;
        TreeNode* right1 = nullptr;
        TreeNode* left2 = nullptr;
        TreeNode* right2 = nullptr; 
        int galat = 0;

        swapBatao(root,prev,left1,right1,left2,right2,galat);

        if(galat == 1) {
            swap(left1->val, right1->val);
        }
        else {
            swap(left1->val, right2->val);
        }
    }
};