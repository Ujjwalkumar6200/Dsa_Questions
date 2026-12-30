class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        string st = "";
        int j = 0;

        for(int i = 0; i < s.length(); i++) {
            if(j < spaces.size() && i == spaces[j]) {
                st.push_back(' ');
                j++;
            }

            st.push_back(s[i]);
        }

        return st;
    }
};