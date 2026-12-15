class NeighborSum {
public:
    vector<vector<int>> grid;
    unordered_map<int, pair<int,int>> mp;

    NeighborSum(vector<vector<int>>& grid) {
        this->grid = grid;

        int n = grid.size();
        int m = grid[0].size();

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                mp[grid[i][j]] = {i, j};
            }
        }
    }

    int adjacentSum(int value) {
        auto [i, j] = mp[value];

        int sum = 0;
        int n = grid.size();
        int m = grid[0].size();

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int k = 0; k < 4; k++) {
            int nr = i + dx[k];
            int nc = j + dy[k];

            if(nr >= 0 && nc >= 0 && nr < n && nc < m) {
                sum += grid[nr][nc];
            }
        }

        return sum;
    }

    int diagonalSum(int value) {
        auto [i, j] = mp[value];

        int sum = 0;
        int n = grid.size();
        int m = grid[0].size();

        int dx[] = {-1, -1, 1, 1};
        int dy[] = {-1, 1, -1, 1};

        for(int k = 0; k < 4; k++) {
            int nr = i + dx[k];
            int nc = j + dy[k];

            if(nr >= 0 && nc >= 0 && nr < n && nc < m) {
                sum += grid[nr][nc];
            }
        }

        return sum;
    }
};