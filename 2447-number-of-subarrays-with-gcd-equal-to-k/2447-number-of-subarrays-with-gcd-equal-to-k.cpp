class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {

        unordered_map<int,int> prev;
        int ans = 0;

        for(int x : nums) {

            unordered_map<int,int> curr;

            curr[x]++;

            for(auto& it : prev) {
                int g = gcd(it.first, x);
                curr[g] += it.second;
            }

            if(curr.count(k)) {
                ans += curr[k];
            }

            prev = move(curr);
        }

        return ans;
    }
};