
class Solution {
public:
    int dx[4] = {-1, -1, 1, 1};
    int dy[4] = {-1, 1, -1, 1};

    int minBishopMoves(vector<int>& source, vector<int>& target) {

        int sr = source[0];
        int sc = source[1];

        int tr = target[0];
        int tc = target[1];

        if(sr == tr && sc == tc) return 0;

        queue<pair<pair<int,int>, int>> q;

        // 1-indexed board: use size 9
        vector<vector<int>> vis(9, vector<int>(9, 0));

        q.push({{sr, sc}, 0});
        vis[sr][sc] = 1;

        while(!q.empty()) {

            auto it = q.front();
            q.pop();

            int row = it.first.first;
            int col = it.first.second;
            int moves = it.second;

            for(int i = 0; i < 4; i++) {

                int nrow = row + dx[i];
                int ncol = col + dy[i];

                while(nrow >= 1 && nrow <= 8 &&
                      ncol >= 1 && ncol <= 8) {

                    if(!vis[nrow][ncol]) {

                        if(nrow == tr && ncol == tc)
                            return moves + 1;

                        vis[nrow][ncol] = 1;

                        q.push({{nrow, ncol}, moves + 1});
                    }

                    nrow += dx[i];
                    ncol += dy[i];
                }
            }
        }

        return -1;
    }
};
