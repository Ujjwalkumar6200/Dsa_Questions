class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();

        map<vector<int>, int> row;

        for(int i = 0; i < n; i++) {
            vector<int> temp;

            for(int j = 0; j < n; j++) {
                temp.push_back(grid[i][j]);
            }

            row[temp]++;
        }

        int cnt = 0;

        for(int j = 0; j < n; j++) {
            vector<int> temp;

            for(int i = 0; i < n; i++) {
                temp.push_back(grid[i][j]);
            }

            if(row.find(temp) != row.end()) {
                cnt += row[temp];
            }
        }

        return cnt;
    }
};