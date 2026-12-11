class Solution {
public:
    bool cando(auto nums,int maxi,int mid){
        long long ans = 0;

        for(auto a : nums){
            if(a<=mid){
                continue;
            }
            ans+=(a/mid)-1;
            if(a%mid!=0) ans++;
        }
        return ans<=maxi;
        
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        int end = *max_element(nums.begin(),nums.end());
        int start = 0;
        while (end-start!=1) {
            int mid = start + (end-start)/2;
            if(cando(nums,maxOperations,mid)){
                end = mid;
            }
            else{
                start = mid;
            }
        }
        return end;
    }
};