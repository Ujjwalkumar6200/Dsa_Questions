class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros,
                             int numNegOnes, int k) {

        int takeOnes = min(k, numOnes);
        k -= takeOnes;

        int takeZeros = min(k, numZeros);
        k -= takeZeros;

        int takeNegOnes = min(k, numNegOnes);

        return takeOnes - takeNegOnes;
    }
};