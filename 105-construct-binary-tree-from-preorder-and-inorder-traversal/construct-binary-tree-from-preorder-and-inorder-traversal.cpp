class Solution {
public:
    int index = 0;
    unordered_map<int, int> mpp;

    TreeNode* maketree(vector<int>& preorder, int low, int high) {

        if (low > high) return nullptr;

        TreeNode* node = new TreeNode(preorder[index]);
        index++;

        int id = mpp[node->val];

        node->left = maketree(preorder, low, id - 1);
        node->right = maketree(preorder, id + 1, high);

        return node;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        for (int i = 0; i < inorder.size(); i++) {
            mpp[inorder[i]] = i;
        }

        return maketree(preorder, 0, inorder.size() - 1);
    }
};