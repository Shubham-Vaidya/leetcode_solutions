class Solution {
public:

    int index;
    unordered_map<int, int> mpp;

    TreeNode* maketree(vector<int>& postorder, int low, int high) {

        if (low > high) return nullptr;

        TreeNode* node = new TreeNode(postorder[index]);
        index--;

        int id = mpp[node->val];

        node->right = maketree(postorder, id + 1, high);
        node->left = maketree(postorder, low, id - 1);

        return node;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        index = postorder.size() - 1;
        mpp.clear();

        for (int i = 0; i < inorder.size(); i++) {
            mpp[inorder[i]] = i;
        }

        return maketree(postorder, 0, inorder.size() - 1);
    }
};