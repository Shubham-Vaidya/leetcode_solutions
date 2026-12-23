class Solution {
public:

    void isBST(TreeNode* root, TreeNode*& prev, bool& ans) {
        if(root == nullptr) return;

        isBST(root->left, prev, ans);

        if(prev != nullptr && root->val <= prev->val) {
            ans = false;
        }

        prev = root;

        isBST(root->right, prev, ans);
    }

    bool isValidBST(TreeNode* root) {
        TreeNode* prev = nullptr;
        bool ans = true;

        isBST(root, prev, ans);

        return ans;
    }
};