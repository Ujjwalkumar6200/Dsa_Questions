
class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        unordered_map<int,int> sum;

        for(auto& it : dominoes) {
            int a = min(it[0], it[1]);
            int b = max(it[0], it[1]);

            sum[a * 10 + b]++;
        }

        int ans = 0;

        for(auto& it : sum) {
            int freq = it.second;
            ans += (freq * (freq - 1)) / 2;
        }

        return ans;
    }
};
