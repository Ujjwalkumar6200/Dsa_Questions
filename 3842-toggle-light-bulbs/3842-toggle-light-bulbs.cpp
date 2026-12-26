class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> st;

        for(int bulb : bulbs) {
            if(st.count(bulb)) {
                st.erase(bulb);
            }
            else {
                st.insert(bulb);
            }
        }

        vector<int> ans(st.begin(), st.end());

        sort(ans.begin(), ans.end());

        return ans;
    }
};