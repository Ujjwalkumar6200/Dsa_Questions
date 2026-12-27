class Solution {
public:
    bool valid(int row, int col, int m, int n, vector<vector<int>>& grid) {
        return row >= 0 && row < m &&
               col >= 0 && col < n &&
               grid[row][col] != 0;
    }

    int helper(int row, int col, vector<vector<int>>& grid, int m, int n) {

        if(!valid(row, col, m, n, grid))
            return 0;

        int gold = grid[row][col];

        grid[row][col] = 0;

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        int maxi = 0;

        for(int i = 0; i < 4; i++) {
            int newr = row + delrow[i];
            int newc = col + delcol[i];

            maxi = max(maxi, helper(newr, newc, grid, m, n));
        }

        grid[row][col] = gold;

        return gold + maxi;
    }

    int getMaximumGold(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] != 0) {
                    ans = max(ans, helper(i, j, grid, m, n));
                }
            }
        }

        return ans;
    }
};