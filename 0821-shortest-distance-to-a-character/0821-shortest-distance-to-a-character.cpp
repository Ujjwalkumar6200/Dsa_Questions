class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> ans;
        vector<int> ind;
        for(int i =0;i<s.length();i++){
            if(s[i]==c) ind.push_back(i);
        }
        
        for(int i =0;i<s.length();i++){
            int mini = INT_MAX;
            for(int j =0;j<ind.size();j++){
                mini = min(mini,abs(ind[j]-i));
            }
            ans.push_back(mini);
        } return ans;
    }
};