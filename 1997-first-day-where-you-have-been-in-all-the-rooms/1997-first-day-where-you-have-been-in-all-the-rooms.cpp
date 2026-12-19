class Solution {
public:
    int firstDayBeenInAllRooms(vector<int>& nv) {
        long long mod=1000000007;
        long long n=nv.size();
 
        vector<long long> days(n,0);
        days[0]=0;
        for(int i=0;i<n-1;i++){
            if(i==nv[i]){
                days[i+1]=(days[i]+2)%mod;
            }
            else {
                days[i+1]= ( 2*days[i]-days[nv[i]]+2)%mod;
                days[i+1]= ( days[i+1] +mod)%mod;
            }
        }
        return days[n-1];
        
    }
};