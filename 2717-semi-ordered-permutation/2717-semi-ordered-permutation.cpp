class Solution {
public:
    int semiOrderedPermutation(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        int k = 0;

        for(int i = 0; i < n; i++) {
            if(nums[i] == 1) j = i;
            else if(nums[i] == n) k = i;
        }

        return n - (k + 1) + j - (j > k);
    }
};