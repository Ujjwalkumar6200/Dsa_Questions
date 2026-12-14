class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        unordered_map<int,int>win , lost;
        for(auto& it : matches){
            int winner = it[0];
            int losser = it[1];
            win[winner]++;
            lost[losser]++;
        }

       vector<vector<int>> ans(2);
        for(auto& it: win){
            int team = it.first;
            int num = it.second;
            if(lost.find(team)== lost.end()) ans[0].push_back(team);
        }
        for(auto& it: lost){
            int team = it.first;
            int num = it.second;
            if(lost[team] == 1) ans[1].push_back(team);
        } sort(ans[0].begin(),ans[0].end());
        sort(ans[1].begin(),ans[1].end());
        return ans;
    
    }
};