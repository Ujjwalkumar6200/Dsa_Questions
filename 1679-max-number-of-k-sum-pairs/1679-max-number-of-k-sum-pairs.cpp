class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;

        int cnt = 0;

        for(int num : nums) {
            int target = k - num;

            if(mpp[target] > 0) {
                mpp[target]--;
                cnt++;
            }
            else {
                mpp[num]++;
            }
        }

        return cnt;
    }
};