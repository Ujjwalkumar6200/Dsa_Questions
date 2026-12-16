class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";

        prefix+= words[0];

        if(prefix == s) return true;

        for(int i = 1; i < words.size(); i++) {
            prefix += words[i];

            if(prefix == s) return true;
        }

        return false;
    }
};