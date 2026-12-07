class Solution {
public:
    string removeDigit(string number, char digit) {
        int n = number.size();
        string result = "";

        for(int i = n-1; i >= 0; i--) {
            if(number[i] == digit) {
                string s = number;
                s.erase(i, 1);

                if(result.empty() || s > result)
                    result = s;
            }
        }

        return result;
    }
};