class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        int inicolor = image[sr][sc];
        if(inicolor == color) return image;


        queue<pair<int,int>> q;
        q.push({sr,sc});
        image[sr][sc] = color;

        int dx[] = {-1,0,+1,0};
        int dy[] = {0,+1,0,-1};

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            int row = it.first;
            int col = it.second;

            for(int i =0;i<4;i++){
                int nr = row + dx[i];
                int nc = col + dy[i];

                if(nr>=0 && nc>=0 && nr<n && nc<m && image[nr][nc] == inicolor){
                    image[nr][nc] = color;
                     q.push({nr,nc}); 
                }
            }
        } return image;
    }
};