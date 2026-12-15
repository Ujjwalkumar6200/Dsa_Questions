
class Solution {
public:
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    int maxRow, maxCol;

    void dfs(int row, int col, vector<vector<int>>& land,
             vector<vector<int>>& vis, int& bottom, int& right) {

        vis[row][col] = 1;

        bottom = max(bottom, row);
        right = max(right, col);

        for(int i = 0; i < 4; i++) {
            int nrow = row + dx[i];
            int ncol = col + dy[i];

            if(nrow >= 0 && nrow < maxRow &&
               ncol >= 0 && ncol < maxCol &&
               !vis[nrow][ncol] && land[nrow][ncol] == 1) {

                dfs(nrow, ncol, land, vis, bottom, right);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        maxRow = land.size();
        maxCol = land[0].size();

        vector<vector<int>> vis(maxRow, vector<int>(maxCol, 0));
        vector<vector<int>> ans;

        for(int i = 0; i < maxRow; i++) {
            for(int j = 0; j < maxCol; j++) {

                if(land[i][j] == 1 && !vis[i][j]) {

                    int bottom = i;
                    int right = j;

                    dfs(i, j, land, vis, bottom, right);

                    ans.push_back({i, j, bottom, right});
                }
            }
        }

        return ans;
    }
};
