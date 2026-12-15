class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        vector<int> freq(100, 0);
        int ans = 0;

        for(auto& it : dominoes) {
            int a = min(it[0], it[1]);
            int b = max(it[0], it[1]);

            int key = a * 10 + b;

            ans += freq[key];
            freq[key]++;
        }

        return ans;
    }
};