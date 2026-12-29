class Solution {
public:
    string removeStars(string s) {
        stack<char>st;

        for(int i =0;i<s.length();i++){
            if(s[i]=='*'){
                if(!st.empty()) st.pop();
            }
            else st.push(s[i]);
        }
        string c= "";
        while(!st.empty()){
            c+=st.top();
            st.pop();
        }
        reverse(c.begin(),c.end());
        return c;
    }
};