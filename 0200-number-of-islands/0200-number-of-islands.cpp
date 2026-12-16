class Solution {
public:

    void bfs(int row, int col , vector<vector<int>>& vis, vector<vector<char>>& grid){
            vis[row][col] = 1;
            queue<pair<int,int>> q;
            q.push({row,col});


        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
         

            while(!q.empty()){
                auto it = q.front();
                q.pop();

                int r = it.first;
                int c = it.second;

                for(int i =0;i<4;i++){
                        int newr = r + dx[i];
                        int newc = c + dy[i];
                        if(newr >= 0 && newc >= 0 && newr<grid.size() && newc<grid[0].size() && !vis[newr][newc]
                        && grid[newr][newc]=='1'){
                            vis[newr][newc] = 1;
                            q.push({newr,newc});
                        }
                } 
            }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n,vector<int>(m,0));
        int cnt = 0;
        for(int i = 0;i<n;i++){
            for(int j =0;j<m;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    cnt++;
                    bfs(i,j,vis,grid);
                }
            }
        } return cnt;
    }
};