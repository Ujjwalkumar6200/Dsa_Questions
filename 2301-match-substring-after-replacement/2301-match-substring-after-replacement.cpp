class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,std::unordered_set<char>>mpp;
        for(const auto& mapping:mappings){
            char u=mapping[0];
            char v=mapping[1];
            mpp[u].insert(v);
        }
        int i=0;
        int j=0;
        while(i<s.length() && j<sub.length()){
            if(s[i]==sub[j]){
                i++;
                j++;
            }
            else{
                char oldChar=sub[j];
                char newChar=s[i];
                if(mpp.count(oldChar) && mpp[oldChar].count(newChar)){
                    i++;
                    j++;
                }
                else{
                    i=i-j+1;
                    j=0;
                }
            }
        }
        if(j==sub.length()) return true;
        return false;
    }
};