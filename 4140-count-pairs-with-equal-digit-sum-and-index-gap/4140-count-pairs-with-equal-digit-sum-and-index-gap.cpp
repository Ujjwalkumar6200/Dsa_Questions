
class Solution {
public:
    int digitSum(int n) {
        int sum = 0;

        while(n > 0) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {

        unordered_map<int, long long> mp;
        long long ans = 0;

        for(int j = 0; j < nums.size(); j++) {

            int sum = digitSum(nums[j]);

            int validIndex = j - d;

            if(validIndex >= 0) {
                int previousSum = digitSum(nums[validIndex]);

                mp[previousSum]++;
            }

            ans += mp[sum];
        }

        return ans;
    }
};
