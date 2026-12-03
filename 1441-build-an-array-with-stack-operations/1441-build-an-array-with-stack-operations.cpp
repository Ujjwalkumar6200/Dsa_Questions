class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        int present_n = 1;
        for(int i =0;i<target.size();i++){
            
                int pop_n = 0;
                while(present_n != target[i]){
                    ans.push_back("Push");
                    present_n++;
                    pop_n++;
                }
                while(pop_n>0){
                    ans.push_back("Pop");
                    pop_n--;
                }
            if(present_n == target[i]){
                 ans.push_back("Push");
                 present_n++;
            }
        } return ans;
    }
};