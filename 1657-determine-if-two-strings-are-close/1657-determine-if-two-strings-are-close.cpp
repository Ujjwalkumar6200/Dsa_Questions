class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.size() != word2.size()) return false;

        vector<int> freq1(26, 0), freq2(26, 0);

        for(char ch : word1) freq1[ch - 'a']++;
        for(char ch : word2) freq2[ch - 'a']++;

        vector<int> count1, count2;

        for(int i = 0; i < 26; i++) {
            if((freq1[i] == 0) != (freq2[i] == 0)) return false;

            if(freq1[i] > 0) count1.push_back(freq1[i]);
            if(freq2[i] > 0) count2.push_back(freq2[i]);
        }

        sort(count1.begin(), count1.end());
        sort(count2.begin(), count2.end());

        return count1 == count2;
    }
};