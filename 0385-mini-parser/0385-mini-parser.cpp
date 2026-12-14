
class Solution {
public:
    NestedInteger deserialize(string s) {


        if (s[0] != '[') {
            return NestedInteger(stoi(s));
        }

        stack<NestedInteger> st;

        int i = 0;
        int n = s.length();

        while (i < n) {

            if (s[i] == '[') {
                st.push(NestedInteger());
                i++;
            }

            else if (s[i] == ']') {

                NestedInteger curr = st.top();
                st.pop();

                if (st.empty())
                    return curr;

                st.top().add(curr);
                i++;
            }

            else if (s[i] == ',') {
                i++;
            }

            else {

                int num = 0;
                int sign = 1;

                if (s[i] == '-') {
                    sign = -1;
                    i++;
                }

                while (i < n && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }

                num *= sign;

                st.top().add(NestedInteger(num));
            }
        }

        return NestedInteger();
    }
};
