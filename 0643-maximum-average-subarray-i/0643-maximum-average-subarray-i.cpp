class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double maxi = INT_MIN;

        int n = nums.size();
        int i = 0;
        int j = 0;
        int sum = 0;

        while(j < n) {
            sum += nums[j];

            if(j-i+1 == k) {
                maxi = max(maxi, (double)sum/k);

                sum -= nums[i];
                i++;
            }

            j++;
        }

        return maxi;
    }
};