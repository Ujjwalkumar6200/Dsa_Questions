class Solution {
public:
    int dfs(TreeNode* root, long long currentSum, int targetSum,
            unordered_map<long long, int>& mp) {

        if(root == NULL) return 0;

        currentSum += root->val;

        int cnt = 0;

        if(currentSum == targetSum) {
            cnt++;
        }

        long long remaining = currentSum - targetSum;

        if(mp.find(remaining) != mp.end()) {
            cnt += mp[remaining];
        }

        mp[currentSum]++;

        cnt += dfs(root->left, currentSum, targetSum, mp);
        cnt += dfs(root->right, currentSum, targetSum, mp);

        mp[currentSum]--;

        return cnt;
    }

    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> mp;

        return dfs(root, 0, targetSum, mp);
    }
};