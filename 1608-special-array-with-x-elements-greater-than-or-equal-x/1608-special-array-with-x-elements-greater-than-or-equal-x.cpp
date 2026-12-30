class Solution {
public:
    int specialArray(vector<int>& nums) {
        int n = nums.size();

        vector<int> freq(n + 1, 0);

        for(int num : nums) {
            freq[min(num, n)]++;
        }

        int cnt = 0;

        for(int x = n; x >= 0; x--) {
            cnt += freq[x];

            if(cnt == x) {
                return x;
            }
        }

        return -1;
    }
};