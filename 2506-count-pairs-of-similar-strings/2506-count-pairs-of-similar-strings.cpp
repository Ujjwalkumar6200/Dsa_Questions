class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_map<string,int> mpp;

        for(int i = 0; i < words.size(); i++) {
            string temp = words[i];

            sort(temp.begin(), temp.end());
            temp.erase(unique(temp.begin(), temp.end()), temp.end());

            mpp[temp]++;
        }

        int ans = 0;

        for(auto &it : mpp) {
            int freq = it.second;
            ans += (freq * (freq - 1)) / 2;
        }

        return ans;
    }
};