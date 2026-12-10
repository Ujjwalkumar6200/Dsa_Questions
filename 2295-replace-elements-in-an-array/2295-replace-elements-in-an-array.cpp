class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> pos;

        for(int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }

        for(auto &it : operations) {

            int oldVal = it[0];
            int newVal = it[1];

            int idx = pos[oldVal];

            nums[idx] = newVal;

            pos[newVal] = idx;
            pos.erase(oldVal);
        }

        return nums;
    }
};