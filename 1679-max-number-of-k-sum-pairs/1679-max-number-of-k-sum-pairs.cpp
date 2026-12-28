class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;

        for(auto it : nums) {
            mpp[it]++;
        }

        int cnt = 0;

        for(int i = 0; i < nums.size(); i++) {
            int target = k - nums[i];

            if(mpp.find(nums[i]) != mpp.end() &&
               mpp.find(target) != mpp.end()) {

                if(nums[i] == target && mpp[nums[i]] < 2) {
                    continue;
                }

                mpp[target]--;
                mpp[nums[i]]--;

                cnt++;

                if(mpp[target] == 0) mpp.erase(target);
                if(mpp.find(nums[i]) != mpp.end() &&
                   mpp[nums[i]] == 0) {
                    mpp.erase(nums[i]);
                }
            }
        }

        return cnt;
    }
};