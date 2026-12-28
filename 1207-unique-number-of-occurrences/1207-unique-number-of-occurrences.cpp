class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> mpp;
        for(int&it : arr) mpp[it]++;
        unordered_set<int> s;
        for(auto& it : mpp){
            s.insert(it.second);
        }
        if(s.size()==mpp.size()) return true;
        return false;

    }
};