class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int total = 0;
        int cnt = 0;

        for(int i =0;i<events.size();i++){
            if(events[i]=="NB" || events[i] == "WD") total++;
            else if(events[i] == "W") cnt++;
            else total+= events[i][0] - '0';

            if(cnt==10) return {total,cnt};
        } return {total,cnt};
    }
};