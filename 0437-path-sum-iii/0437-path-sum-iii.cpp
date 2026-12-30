class Solution {
public:

    int countPaths(TreeNode* root, long long sum) {
        if(root == NULL) return 0;

        int cnt = 0;

        if(root->val == sum) {
            cnt++;
        }

        cnt += countPaths(root->left, sum - root->val);
        cnt += countPaths(root->right, sum - root->val);

        return cnt;
    }

    int pathSum(TreeNode* root, int targetSum) {
        if(root == NULL) return 0;

        int cnt = countPaths(root, targetSum);

        cnt += pathSum(root->left, targetSum);
        cnt += pathSum(root->right, targetSum);

        return cnt;
    }
};