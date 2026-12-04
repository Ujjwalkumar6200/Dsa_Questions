class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int maxi = arrays[0].back();
        int mini = arrays[0][0];
        int ans = 0;

        for(int i = 1; i < arrays.size(); i++) {
            vector<int>& it = arrays[i];

            ans = max(ans, max(
                abs(it[0] - maxi),
                abs(it.back() - mini)
            ));

            mini = min(mini, it[0]);
            maxi = max(maxi, it.back());
        }

        return ans;
    }
};