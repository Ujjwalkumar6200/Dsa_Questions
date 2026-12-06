class Solution {
public:
    int climbStairs(int n) {
        if(n <= 2) return n;
        vector<int>dp(n+1,0);
        

        int prev = 1;
        int last_prev = 2;
        int next = 0;

        for(int i = 3;i<=n;i++){
            next = prev + last_prev;
            prev = last_prev;
            last_prev = next;
        }

        return next;

    }
};