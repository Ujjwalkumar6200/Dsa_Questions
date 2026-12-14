class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        map<int,int> win, lost;

        for(auto& it : matches) {
            int winner = it[0];
            int loser = it[1];

            win[winner]++;
            lost[loser]++;
        }

        vector<vector<int>> ans(2);

        for(auto& it : win) {
            int team = it.first;

            if(lost.find(team) == lost.end())
                ans[0].push_back(team);
        }

        for(auto& it : lost) {
            int team = it.first;
            int num = it.second;

            if(num == 1)
                ans[1].push_back(team);
        }

        return ans;
    }
};