class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int maxi = INT_MIN;
        int secondMaxi = INT_MIN;

        for(int i = nums.size()-1; i >= 0; i--) {
            if(nums[i] >= maxi) {
                maxi = nums[i];
            }
            else if(nums[i] >= secondMaxi) {
                secondMaxi = nums[i];
            }
            else {
                return true;
            }
        }

        return false;
    }
};