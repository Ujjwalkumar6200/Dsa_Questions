class Solution {
public:

    bool isValid(vector<int>&nums,int i){
        int n = nums.size();
        return (i>0 && i<n-1 && nums[i-1] <= nums[i+1]);
    }
    
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n;
        vector<int> t1(n,1), t2(n,1);
        for(int i =1;i<n;i++){
            if(nums[i]>=nums[i-1]) t1[i] = t1[i-1]+1;
        }

        for(int i =n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]) t2[i] =t2[i+1]+1;
        }
        int len = 1;
        for(int i =0;i<n;i++) len = max(len,t1[i]);
            for(int i =0;i<n;i++){
            if(isValid(nums,i)){
            len = max(len,t1[i-1] + 1+ t2[i+1]);
            }
            else if(i>0 && i<n-1) len = max(len,max(t1[i-1],t2[i+1])+1);
            
            else{
                if(i==0) len = max(len,t2[i+1]+1);
                if(i==n-1) len = max(len,t1[i-1]+1);
            }
        }
        return min(len,n);
    }
};