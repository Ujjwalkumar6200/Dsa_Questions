class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int> arr(26,0);
        long long ans=0;
        int l=0,r=0;
        while(r<n){
            long long num=0;
            if(arr[s[r]-'a']!=0){
                num=1LL*(n-r)*(arr[s[r]-'a']);
                arr[s[r]-'a']=r+1;
            }
            else{
                arr[s[r]-'a']+=r+1;
            }
            int size=r-l+1;
            long long temp=1LL*size*(size+1)/2;
            ans+=temp-num;
            r++;
        }
        return ans;
    }
};