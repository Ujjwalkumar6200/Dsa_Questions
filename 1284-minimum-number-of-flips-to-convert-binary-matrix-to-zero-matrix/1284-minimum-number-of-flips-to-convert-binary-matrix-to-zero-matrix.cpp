class Solution {
public:
    int minFlips(vector<vector<int>>& mat) {
        int i,j,m=mat.size(),n=mat[0].size(),start=0;
        for(i=0;i<m;i++){
            for(j=0;j<n;j++){
                if(mat[i][j]==1){
                    start|=(1<<(n*i+j));
                }
            }
        }

        if(start==0) return 0;
        queue<int> q;
        unordered_set<int> vis;
        vis.insert(start);
        q.push(start);
        int steps=0;
        vector<int> dir={-1,0,1,0,-1};

        while(!q.empty()){
            steps++;
            int size=q.size();
        while(size--)  {  auto curr=q.front();

            q.pop();
            for(i=0;i<m;i++){
                for(j=0;j<n;j++){
                    int next=curr;
                    next^=(1<<(n*i+j));

                    for(int d=0;d<4;d++){
                        int ni=i+dir[d];
                        int nj=j+dir[d+1];
                        if(ni>=0 && ni<m && nj>=0 && nj<n){
                            next^=(1<<(n*ni+nj));
                        }
                    }
                    if(next==0) return steps;
                    if(vis.find(next)==vis.end()){
                        q.push(next);
                        vis.insert(next);
                    }
                }
            }
            }


        }
        
        return -1;

    }
};