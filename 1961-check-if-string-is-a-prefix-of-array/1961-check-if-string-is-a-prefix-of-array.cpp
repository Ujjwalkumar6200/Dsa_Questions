class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        vector<string> prefix(words.size());

        prefix[0] = words[0];

        if(prefix[0] == s) return true;

        for(int i = 1; i < words.size(); i++) {
            prefix[i] = prefix[i-1] + words[i];

            if(prefix[i] == s) return true;
        }

        return false;
    }
};