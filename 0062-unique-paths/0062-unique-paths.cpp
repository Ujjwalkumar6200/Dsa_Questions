class Solution {
public:

    bool isValid(int newr,int newc,int m,int n){
    return newr>=0 && newr<m && newc>=0 && newc<n;
}

    int helper(int row , int col , int m , int n, vector<vector<int>>& dp){
        if(row==0  && col==0) return 1;

        if(dp[row][col] != -1) return dp[row][col];

        int left = 0;
        if(isValid(row,col-1,m,n)) left += helper(row,col-1,m,n,dp); 

        int right = 0;
        if(isValid(row-1,col,m,n)) right += helper(row-1,col,m,n,dp);

        return dp[row][col] =  left + right;
    }


    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return helper(m-1,n-1,m,n,dp);
    }
};