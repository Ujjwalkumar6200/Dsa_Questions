class Solution {
public:
    int ans = 0;

    int helper(TreeNode* root) {
        if(root == NULL) return INT_MIN;

        int left = helper(root->left);
        int right = helper(root->right);

        if(root->val >= left && root->val >= right)
            ans++;

        return max(root->val, max(left, right));
    }

    int countDominantNodes(TreeNode* root) {
        helper(root);
        return ans;
    }
};