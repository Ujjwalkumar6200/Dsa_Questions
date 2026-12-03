class Solution {
public:

    bool is_possible(int ind, vector<int>&nums,int totalsum,int needed,vector<vector<int>>& dp){
        if(totalsum==needed) return true;

        if(ind == nums.size()) return false;

        if(dp[ind][totalsum] != -1) return dp[ind][totalsum];
        int not_take = is_possible(ind+1,nums,totalsum,needed,dp);
        bool take = false;
        if(totalsum+nums[ind] <= needed){
        take = is_possible(ind+1,nums,totalsum+nums[ind],needed,dp);
        }
          return dp[ind][totalsum] = take || not_take;
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(),nums.end(),0);

        if(sum % 2 != 0) return false;

        vector<vector<int>> dp(n, vector<int>(sum/2 + 1, -1));

        return is_possible(0,nums,0,sum/2,dp);


    }
};