class Solution {
public:
    int bitmask[9][9];
    vector<pair<int, int>> d = {
            {0,  -1},    //left
            {0,  1},     // right
            {-1, -1},   // up-left
            {-1, 1}     // up-right
    };

    bool can(int &i, int &j, int &n, int &m, vector<vector<char>> &g) {
        int x, y;
        for (int k = 0; k < 4; ++k) {
            x = d[k].first + i;
            y = d[k].second + j;
            if (x >= 0 && x < n && y >= 0 && y < m && g[x][y] == '1') {
                return false;
            }
        }
        return true;
    }
    int dp[9][260][260];
    int fun(int row,int msk,int LastMask, int &n, int &m, vector<vector<char>> &g) {
        if (row >= n)return 0;
        if (dp[row][msk][LastMask] != -1)return dp[row][msk][LastMask];
        int ans = 0;
        for (int i = 0; i < m; ++i) {
            if (g[row][i] == '.') {
                if (can(row, i, n, m, g)) {
                    g[row][i] = '1';
                    ans = max(ans, fun(row, msk | (1 << bitmask[row][i]),LastMask, n, m, g));
                    g[row][i] = '.';
                }
            }
        }
        return dp[row][msk][LastMask]= max(ans, fun(row + 1, 0,msk, n, m, g) + __builtin_popcount(msk));
    }


    int maxStudents(vector<vector<char>> &g) {
        int n = g.size();
        int m = g[0].size();
        memset(dp,-1,sizeof dp);
        int c = 0;
        for (int i = 0; i < n; ++i) {
            c = 0;
            for (int j = 0; j < m; ++j) {
                if (g[i][j] == '.') {
                    bitmask[i][j] = c++;
                }
            }
        }
        return fun(0,  0,0, n, m, g);
    }
};