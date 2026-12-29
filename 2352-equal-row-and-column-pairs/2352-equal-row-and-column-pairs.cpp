class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<int,vector<int>> row;
        map<int,vector<int>> col;
        for(int i =0;i<grid.size();i++){
            for(int j =0;j<grid[0].size();j++){
                row[i].push_back(grid[i][j]);
                col[j].push_back(grid[i][j]);
            }
        }
        int cnt = 0;
        for(auto &it : row){
            vector<int>v = it.second;
            for(auto&it2 : col){
                vector<int> c = it2.second;
                if(v==c) cnt++;
            }
        } return cnt;

    }
};