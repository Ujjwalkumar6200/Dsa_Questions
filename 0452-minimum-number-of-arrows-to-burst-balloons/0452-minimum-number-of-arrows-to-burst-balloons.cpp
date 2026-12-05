class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        int ans = 1;
        int large = points[0][1];

        for(int i=0;i<points.size();i++){
                if(points[i][0] > large){
                    ans++;
                    large = points[i][1];
                }
        }
        return ans;
    }
};