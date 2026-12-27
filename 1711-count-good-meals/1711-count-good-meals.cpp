class Solution {
public:
    int countPairs(vector<int>& deliciousness) {
        const int MOD = 1e9 + 7;

        unordered_map<int, int> mp;
        long long ans = 0;

        for(int x : deliciousness) {

            for(int p = 1; p <= (1 << 22); p *= 2) {

                int complement = p - x;

                if(mp.count(complement)) {
                    ans = (ans + mp[complement]) % MOD;
                }
            }

            mp[x]++;
        }

        return ans;
    }
};