class Solution {
public:
    long long minimumCost(string s, string t, int flipCost, int swapCost, int crossCost) {

        long long a = 0, b = 0;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == t[i]) continue;

            if(s[i] == '0') a++;
            else b++;
        }

        long long ans = 0;

        long long opposite = min(a, b);

        ans += opposite * min(2LL * flipCost, 1LL * swapCost);

        long long remaining = abs(a - b);

        ans += (remaining / 2) *
               min(2LL * flipCost, 1LL * swapCost + crossCost);

        if(remaining % 2) {
            ans += flipCost;
        }

        return ans;
    }
};