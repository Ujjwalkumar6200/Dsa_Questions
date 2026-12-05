class Solution {
public:
    string resultingString(string s) {
        string result;

        for(char &ch : s){
            if(!result.empty()){
                int diff = abs(ch - result.back());
                if(diff == 1 || diff == 25){
                    result.pop_back();
                    continue;
                }
            } result.push_back(ch);
        } return result;
    }
};