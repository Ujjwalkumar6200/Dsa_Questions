class Solution {
public:
    long long minIncrementOperations(vector<int>& nums, int k) {
        int n = nums.size();

        long long dp0 = 0;
        long long dp1 = 0;
        long long dp2 = 0;

        for(int i = 0; i < n; i++) {
            long long cost = max(0, k - nums[i]);

            long long newDp0 = min({dp0, dp1, dp2}) + cost;
            long long newDp1 = dp0;
            long long newDp2 = dp1;

            dp0 = newDp0;
            dp1 = newDp1;
            dp2 = newDp2;
        }

        return min({dp0, dp1, dp2});
    }
};