class Solution {
public:
    int countSubstrings(string s) {
        int n = s.length();
        int ans = 0;

        for(int i = 0; i < n; i++) {

            // Odd length palindrome
            int l = i, r = i;

            while(l >= 0 && r < n && s[l] == s[r]) {
                ans++;
                l--;
                r++;
            }

            // Even length palindrome
            l = i;
            r = i + 1;

            while(l >= 0 && r < n && s[l] == s[r]) {
                ans++;
                l--;
                r++;
            }
        }

        return ans;
    }
};