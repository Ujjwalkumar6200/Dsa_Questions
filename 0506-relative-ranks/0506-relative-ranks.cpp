class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int>ans = score;
        sort(ans.begin(),ans.end(),[](int a, int b){
            return a > b;
        });
        unordered_map<int,int> mpp;
        for(int i =0;i<score.size();i++){
            mpp[ans[i]] = i;
        }

        vector<string>res;
        for(int i =0;i<score.size();i++){
            if(mpp[score[i]] == 0) res.push_back("Gold Medal");
            else if(mpp[score[i]] == 1) res.push_back("Silver Medal");
            else if(mpp[score[i]] == 2) res.push_back("Bronze Medal");
            else {
                int rank =  mpp[score[i]] + 1;
                res.push_back(to_string(rank));
            }
        }
        return res;


    }
};