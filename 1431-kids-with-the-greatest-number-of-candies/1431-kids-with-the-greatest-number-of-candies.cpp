class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxi = *max_element(candies.begin(),candies.end());
        vector<bool>vec;
        for(int& child : candies ){
            if(child + extraCandies >= maxi) vec.push_back(true);
            else vec.push_back(false);
        }
         return vec;
    }
};