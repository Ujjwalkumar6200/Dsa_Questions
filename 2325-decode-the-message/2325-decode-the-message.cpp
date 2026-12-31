class Solution {
public:
    string decodeMessage(string key, string message) {
        unordered_map<char, char> mpp;

        char ch = 'a';

        for(int i = 0; i < key.size(); i++) {
            if(key[i] == ' ') continue;

            if(mpp.find(key[i]) == mpp.end()) {
                mpp[key[i]] = ch;
                ch++;
            }
        }

        string ans = "";

        for(int i = 0; i < message.size(); i++) {
            if(message[i] == ' ') {
                ans += ' ';
            }
            else {
                ans += mpp[message[i]];
            }
        }

        return ans;
    }
};