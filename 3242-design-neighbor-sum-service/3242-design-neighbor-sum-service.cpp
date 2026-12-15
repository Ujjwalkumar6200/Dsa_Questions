
class NeighborSum {
public:
    vector<vector<int>> grid;

    NeighborSum(vector<vector<int>>& grid) {
        this->grid = grid;
    }

    bool valid(int i, int j, int m, int n) {
        return (i >= 0 && j >= 0 && i < m && j < n);
    }

    int adjacentSum(int value) {
        int sum = 0;

        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[0].size(); j++) {

                if(grid[i][j] == value) {
                    if(valid(i-1,j,grid.size(),grid[0].size()))
                        sum += grid[i-1][j];

                    if(valid(i+1,j,grid.size(),grid[0].size()))
                        sum += grid[i+1][j];

                    if(valid(i,j-1,grid.size(),grid[0].size()))
                        sum += grid[i][j-1];

                    if(valid(i,j+1,grid.size(),grid[0].size()))
                        sum += grid[i][j+1];
                }
            }
        }

        return sum;
    }

    int diagonalSum(int value) {
        int sum = 0;

        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[0].size(); j++) {

                if(grid[i][j] == value) {

                    if(valid(i-1,j-1,grid.size(),grid[0].size()))
                        sum += grid[i-1][j-1];

                    if(valid(i-1,j+1,grid.size(),grid[0].size()))
                        sum += grid[i-1][j+1];

                    if(valid(i+1,j-1,grid.size(),grid[0].size()))
                        sum += grid[i+1][j-1];

                    if(valid(i+1,j+1,grid.size(),grid[0].size()))
                        sum += grid[i+1][j+1];
                }
            }
        }

        return sum;
    }
};
