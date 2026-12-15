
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

    int binarySearch(vector<int>& inde, int target) {

        int low = 0;
        int high = inde.size() - 1;

        int ans = inde.size();

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(inde[mid] >= target) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }

    long long countPairs(vector<int>& nums, int d) {

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[digitSum(nums[i])].push_back(i);
        }

        long long ans = 0;

        for(auto& it : mp) {

            auto& inde = it.second;

            for(int i = 0; i < inde.size(); i++) {

                int target = inde[i] + d;

                int idx = binarySearch(inde, target);

                ans += inde.size() - idx;
            }
        }

        return ans;
    }
};
