class Solution {
public:
    long long maxDifference(vector<int>& nums) {
        int n = nums.size();
        long long dp1 = 0, dp2 = 0;
        for(int i = n - 1; i >= 0; --i) {
            long long ndp1 = nums[i] + (nums[i] % 3 != 0 ? dp1 : -dp1);
            if(i + 1 < n) {
                int t = nums[i] + nums[i + 1];
                ndp1 = max(ndp1, t + (t % 3 != 0 ? dp2 : -dp2));
            }
            dp2 = dp1;
            dp1 = ndp1;
        }
        return dp1;
    }
};