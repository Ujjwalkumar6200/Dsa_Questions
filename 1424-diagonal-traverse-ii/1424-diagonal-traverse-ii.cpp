
class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        unordered_map<int, vector<int>> mp;
        int maxi = 0;

        for(int i = 0; i < nums.size(); i++) {
            for(int j = 0; j < nums[i].size(); j++) {
                mp[i + j].push_back(nums[i][j]);
                maxi = max(maxi, i + j);
            }
        }

        vector<int> ans;

        for(int d = 0; d <= maxi; d++) {
            for(int j = mp[d].size() - 1; j >= 0; j--) {
                ans.push_back(mp[d][j]);
            }
        }

        return ans;
    }
};
