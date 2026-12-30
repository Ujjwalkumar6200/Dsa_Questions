class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        string st = "";
        int n = spaces.size();
        int j = 0;
        int i =0;

        while(j<n){
            while(i < spaces[j]){
             st+=s[i];
             i++;
            }
                st+=" ";
                j++;
        }
        while(i<s.length()) {
            st+=s[i];
            i++;
        }
        return st;
    }
};