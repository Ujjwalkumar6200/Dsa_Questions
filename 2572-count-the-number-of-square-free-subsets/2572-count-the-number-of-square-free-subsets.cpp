class Solution {
public:
    int mod = 1e9 + 7;

    int squareFreeSubsets(vector<int>& nums) {
        int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29};

        vector<int> dp(1 << 10, 0);
        dp[0] = 1;

        int ones = 0;

        for(int num : nums) {
            if(num == 1) {
                ones++;
                continue;
            }

            int mask = 0;
            bool valid = true;

            for(int i = 0; i < 10; i++) {
                int p = primes[i];

                if(num % (p * p) == 0) {
                    valid = false;
                    break;
                }

                if(num % p == 0) {
                    mask |= (1 << i);
                }
            }

            if(!valid) continue;

            for(int state = (1 << 10) - 1; state >= 0; state--) {
                if((state & mask) == 0) {
                    dp[state | mask] =
                        (dp[state | mask] + dp[state]) % mod;
                }
            }
        }

        long long ans = 0;

        for(int i = 0; i < (1 << 10); i++) {
            ans = (ans + dp[i]) % mod;
        }

        while(ones--) {
            ans = (ans * 2) % mod;
        }

        return (ans - 1 + mod) % mod;
    }
};