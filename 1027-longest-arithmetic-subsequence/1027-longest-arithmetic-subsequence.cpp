class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        vector<vector<int>>tabu(nums.size(),vector<int>(1001,1));
        int ans = 2;
        for(int i= 0;i<nums.size();i++){
            for(int j = 0;j<i;j++){
                int diff = nums[i]-nums[j];
                int ind = diff +500;
                tabu[i][ind] = max(tabu[i][ind],1+tabu[j][ind]);
                ans = max(ans,tabu[i][ind]);
            }
        }
        return ans;
    }
};