class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int t = n / 4;
        int cnt = 1;

        if(cnt > t) return arr[0];

        for(int i = 1; i < n; i++) {
            if(arr[i-1] == arr[i]) {
                cnt++;
                if(cnt > t) return arr[i];
            }
            else {
                cnt = 1;
                if(cnt > t) return arr[i];
            }
        }

        return 0;
    }
};