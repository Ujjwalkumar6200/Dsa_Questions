class Solution {
public:
    int semiOrderedPermutation(vector<int>& nums) {
        int n = nums.size();
        int j = 0, k = 0;

        for(int i = 0; i < n; i++) {
            if(nums[i] == 1) j = i;
            else if(nums[i] == n) k = i;
        }

        return (n - 1 - k) + j - (j > k);
    }
};