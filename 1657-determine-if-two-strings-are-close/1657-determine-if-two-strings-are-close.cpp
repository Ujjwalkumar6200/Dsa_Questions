class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.size() != word2.size()) return false;

        unordered_map<char, int> mp1, mp2;

        for(char ch : word1) mp1[ch]++;
        for(char ch : word2) mp2[ch]++;

        unordered_map<int, int> freq;

        for(auto it : mp1) {
            if(mp2.find(it.first) == mp2.end()) return false;

            freq[it.second]++;
            freq[mp2[it.first]]--;
        }

        for(auto it : freq) {
            if(it.second != 0) return false;
        }

        return true;
    }
};