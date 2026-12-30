class Solution {
public:
    int ans = 0;

    void helper(TreeNode* root, bool left, int count) {
        if(root == NULL) return;

        ans = max(ans, count);

        if(left) {
            helper(root->right, false, count + 1);
            helper(root->left, true, 1);
        }
        else {
            helper(root->left, true, count + 1);
            helper(root->right, false, 1);
        }
    }

    int longestZigZag(TreeNode* root) {
        if(root == NULL) return 0;

        helper(root->left, true, 1);
        helper(root->right, false, 1);

        return ans;
    }
};