class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mpp;
        for(int& it: bulbs) mpp[it]++;
        vector<int>ans;
        for(auto& it : mpp){
            int bulb = it.first;
            int freq = it.second;
            if(freq % 2 != 0) ans.push_back(bulb);
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};