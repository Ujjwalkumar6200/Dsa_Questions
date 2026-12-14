class Solution {
public:

    int binarySearch(int index, vector<vector<int>>& group) {
        int low = index + 1;
        int high = group.size() - 1;
        int ans = group.size();

        int endTime = group[index][1];

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (group[mid][0] >= endTime) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }

    int helper(int index, vector<vector<int>>& group, vector<int>& dp) {
        if (index >= group.size()) return 0;

        if (dp[index] != -1) return dp[index];

        int not_pick = helper(index + 1, group, dp);

        int next = binarySearch(index, group);

        int pick = group[index][2] + helper(next, group, dp);

        return dp[index] = max(pick, not_pick);
    }

    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        int n = startTime.size();

        vector<vector<int>> group(n, vector<int>(3));

        for (int i = 0; i < n; i++) {
            group[i] = {startTime[i], endTime[i], profit[i]};
        }

        sort(group.begin(), group.end());

        vector<int> dp(n, -1);

        return helper(0, group, dp);
    }
};