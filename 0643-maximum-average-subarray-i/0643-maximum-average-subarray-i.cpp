class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i =0,j=0;
        long long Sum =0;
        double maxsum = -1e9;
        int n = nums.size();
        while(j<n){
            Sum+= nums[j];
            if(j-i+1<k) {
                j++;}
            else if(j-i+1==k){
                maxsum=max(maxsum,double(Sum)/k);
                Sum-= nums[i];
                i++;
                j++;
            }
        } 
        return maxsum;
        
    }
};