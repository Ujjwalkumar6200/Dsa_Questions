
class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {

        sort(people.begin(), people.end(), [](vector<int>& a, vector<int>& b) {
            if(a[0] == b[0])
                return a[1] > b[1];

            return a[0] < b[0];
        });

        int n = people.size();

        vector<vector<int>> ans(n, vector<int>(2, -1));

        for(auto &person : people) {

            int k = person[1];

            for(int i = 0; i < n; i++) {

                if(ans[i][0] == -1) {

                    if(k == 0) {
                        ans[i] = person;
                        break;
                    }

                    k--;
                }
            }
        }

        return ans;
    }
};
