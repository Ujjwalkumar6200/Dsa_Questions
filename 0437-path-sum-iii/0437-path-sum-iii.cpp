class Solution {
public:
    int dfs(TreeNode* root, long long currsum, int targetSum,
            unordered_map<long long, int>& mpp) {

        if(root == nullptr) return 0;

        int cnt = 0;

        currsum += root->val;

        if(currsum == targetSum) {
            cnt++;
        }

        long long rem = currsum - targetSum;

        if(mpp.find(rem) != mpp.end()) {
            cnt += mpp[rem];
        }

        mpp[currsum]++;

        cnt += dfs(root->left, currsum, targetSum, mpp);
        cnt += dfs(root->right, currsum, targetSum, mpp);

        mpp[currsum]--;

        return cnt;
    }

    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> mpp;

        return dfs(root, 0, targetSum, mpp);
    }
};