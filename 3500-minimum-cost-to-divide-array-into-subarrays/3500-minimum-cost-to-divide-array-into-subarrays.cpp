
#define ll long long

class Solution {
public:
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<ll> preN(n + 1, 0), preC(n + 1, 0);
        for (int i = 0; i < n; i++) {
            preN[i + 1] = preN[i] + nums[i];
            preC[i + 1] = preC[i] + cost[i];
        }

        vector<ll> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int r = 1; r <= n; r++) {
            for (int l = 0; l < r; l++) {        
                ll cand = dp[l]
                        + preN[r] * (preC[r] - preC[l])    
                        + k * (preC[n] - preC[l]);       
                dp[r] = min(dp[r], cand);
            }
        }
        return dp[n];
    }
};