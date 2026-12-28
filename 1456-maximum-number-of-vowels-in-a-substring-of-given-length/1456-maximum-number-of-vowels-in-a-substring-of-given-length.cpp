class Solution {
public:
    bool valid(char c) {
        return c == 'a' || c == 'e' || c == 'i' ||
               c == 'o' || c == 'u';
    }

    int maxVowels(string s, int k) {
        int maxi = 0;
        int i = 0, j = 0;
        int cnt = 0;
        int n = s.length();

        while(j < n) {
            if(valid(s[j])) {
                cnt++;
            }

            if(j-i+1 < k) {
                j++;
            }
            else if(j-i+1 == k) {
                maxi = max(maxi, cnt);

                if(maxi == k) return maxi;

                if(valid(s[i])) {
                    cnt--;
                }

                i++;
                j++;
            }
        }

        return maxi;
    }
};