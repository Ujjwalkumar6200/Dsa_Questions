class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>s1,s2;
        for(int& it : nums1) s1.insert(it);
        for(int& it : nums2) s2.insert(it);

        vector<vector<int>> ans;
        vector<int>to1,to2;
        for(auto &i: s1){

            if(!s2.contains(i)){
                to1.push_back(i);
            }

        }
        ans.push_back(to1);

        for(auto &i: s2){

            if(!s1.contains(i)){
                to2.push_back(i);
            }
        }

        ans.push_back(to2);
        return ans;
    }
};