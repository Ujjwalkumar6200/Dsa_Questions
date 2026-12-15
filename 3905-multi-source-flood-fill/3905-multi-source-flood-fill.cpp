class Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        vector<vector<int>> grid(n, vector<int>(m, 0));

        queue<pair<int, int>> q;

        for(auto& source: sources) {
            int row = source[0];
            int c = source[1];
            int color = source[2];
            grid[row][c] = color;
            q.push({row, c});
        }

        vector<int> drow = {-1, 0, 0, 1};
        vector<int> dcol = {0, -1, 1, 0};

        while(!q.empty()) {
            int sz = q.size();
            set<pair<int, int>> curr_level;

            for(int s = 0; s < sz; s++) {
                auto curr = q.front();
                q.pop();

                int r = curr.first;
                int c = curr.second;
                int color = grid[r][c];

                for(int i = 0; i < 4; i++) {
                    int nr = r + drow[i];
                    int nc = c + dcol[i];

                    if(nr >= 0 && nr < n && nc >= 0 && nc < m) {
                        if(grid[nr][nc] == 0) {
                            curr_level.insert({nr, nc});
                            grid[nr][nc] = color;
                            q.push({nr, nc});
                        }else if(curr_level.count({nr, nc}) && grid[nr][nc] < color) {
                            grid[nr][nc] = color;
                        }
                    }
                }
            }
        }

        return grid;
    }
};