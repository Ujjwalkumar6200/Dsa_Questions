class Solution {
public:
    string reverseWords(string s) {
        string res = "";
        int n = s.length();
        int j = n - 1;

        while(j >= 0) {
            string st = "";

            while(j >= 0 && s[j] == ' ') j--;

            if(j < 0) break;

            while(j >= 0 && s[j] != ' ') {
                st += s[j];
                j--;
            }

            reverse(st.begin(), st.end());

            if(!res.empty()) res += ' ';
            res += st;
        }

        return res;
    }
};