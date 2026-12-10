
class Solution {
public:

    int countKaro(TreeNode* node, TreeNode* p, TreeNode* q, TreeNode*& ans) {

        if(node == nullptr) return 0;

        int left = countKaro(node->left, p, q, ans);
        int right = countKaro(node->right, p, q, ans);

        int self = 0;

        if(node == p || node == q)
            self = 1;

        int total = left + self + right;

        if(total == 2 && ans == nullptr)
            ans = node;

        return total;
    }

    TreeNode* dhundo(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans = nullptr;
        countKaro(root, p, q, ans);
        return ans;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return dhundo(root, p, q);
    }
};
