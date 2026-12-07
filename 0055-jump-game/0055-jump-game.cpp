class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int max_find = 0;

        for(int i =0;i<n;i++){
            if(i > max_find) return false;

            max_find = max(max_find, i + nums[i]);
            if(max_find >= n) return true;

        } return true;

    }
};