class Solution {
    const int MOD = 1e9 + 7;
public:
    int maxSum(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();

        int i = 0, j = 0;
        long long total = 0, curr1 = 0, curr2 = 0;
        
        while (i < n1 && j < n2) {
            if (nums1[i] == nums2[j]) {
    
                total += max(curr1, curr2) + nums1[i];
                curr1 = 0;
                curr2 = 0;
                i++;
                j++;
            } else if (nums1[i] < nums2[j]) {
                curr1 += nums1[i++];
            } else {
                curr2 += nums2[j++];
            }
        }
       

        while (i < n1) curr1 += nums1[i++];
        while (j < n2) curr2 += nums2[j++];
        

        total += max(curr1, curr2);

        return total % MOD;
    }
};