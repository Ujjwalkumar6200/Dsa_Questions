class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int maxi = 0;
        int prefix = 0;

        for(int i =0;i<gain.size();i++){
            maxi = max(maxi,prefix);
            prefix+=gain[i];
        }
        return maxi;
    }
};