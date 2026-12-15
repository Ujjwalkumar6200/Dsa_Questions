class Solution {
public:
    vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& sources) {
        vector<vector<int>> ans(n,vector<int>(m,0));
        queue<pair<int,int>> q;

        for(auto& it : sources){
            int row = it[0];
            int col = it[1];
            int color = it[2];
            ans[row][col] = color;
            q.push({row,col});
        }
         int dx[] = {-1, 1, 0, 0};
         int dy[] = {0, 0, -1, 1};

        while(!q.empty()){
            int size = q.size();
            set<pair<int,int>> level;

            for(int i =0;i<size;i++){
                auto it = q.front();
                q.pop();
                int row = it.first;
                int col = it.second;
                int color = ans[row][col];

                for(int i =0;i<4;i++){
                    int newr = row + dx[i];
                    int newc = col + dy[i];

                    if(newr>=0 && newr<n && newc>=0 && newc<m){
                        if(ans[newr][newc]==0){
                            level.insert({newr,newc});
                            ans[newr][newc] = color;
                            q.push({newr,newc});
                        }
                        else if(level.count({newr, newc}) &&
                            ans[newr][newc] < color){

                                ans[newr][newc] = color;
                            }
                    }
                }
            }

        } return ans;
    }
};