class Solution {
public:
    int ans = 0;

    int helper(TreeNode* root) {
        if(root == NULL) return INT_MIN;

        int left = helper(root->left);
        int right = helper(root->right);

        int maxi = max(root->val, max(left, right));

        if(root->val >= maxi) {
            ans++;
        }

        return maxi;
    }

    int countDominantNodes(TreeNode* root) {
        helper(root);
        return ans;
    }
};