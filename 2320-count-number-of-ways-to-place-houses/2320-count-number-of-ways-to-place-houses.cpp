class Solution {
public:

    int MOD = 1e9 + 7;

    int result(int n,int ind,vector<int>& dp){
        if(ind >=n) return 1;
        if(dp[ind]!= -1) return dp[ind];
        int not_pick = result(n,ind+1,dp);
        int pick = result(n,ind+2,dp);

        return dp[ind]=(pick + not_pick) % MOD;
    }

    int countHousePlacements(int n) {
        vector<int>dp(n+1,-1);
        int ways = result(n,0,dp);
        return (1LL * ways * ways) % MOD;
    }
};