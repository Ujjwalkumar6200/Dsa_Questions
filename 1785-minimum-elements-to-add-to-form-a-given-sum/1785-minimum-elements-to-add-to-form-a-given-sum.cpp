class Solution {
public:
    int minElements(vector<int>& nums, int limit, int goal) {
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);

        long long rem = abs((long long)goal - sum);

        int maxi = rem / limit;

        if(rem % limit != 0) {
            maxi++;
        }

        return maxi;
    }
};