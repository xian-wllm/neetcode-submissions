class Solution {
public:
    int maxGlobal = INT_MIN;

    int dfs(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        int left = dfs(node->left);
        int right = dfs(node->right);

        // Maximum path passing through the current node
        int path = max({
            node->val,
            node->val + left,
            node->val + right,
            node->val + left + right
        });

        // Update the global maximum
        maxGlobal = max(path, maxGlobal);

        // Maximum path that can be extended to the parent
        return max({
            node->val,
            node->val + left,
            node->val + right
        });
    }

    int maxPathSum(TreeNode* root) {
        maxGlobal = INT_MIN;
        dfs(root);
        return maxGlobal;
    }
};