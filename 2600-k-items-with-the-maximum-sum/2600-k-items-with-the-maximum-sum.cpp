class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros, int numNegOnes, int k) {
        int ans = 0;
        while(k--){
            if(numOnes > 0) {
                ans++;
                numOnes--;

            }
            else if(numZeros > 0){
                numZeros--;
             continue;
            }
            else ans--;
        }
        return ans;
    }
};