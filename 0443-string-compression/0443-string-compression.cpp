class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();

        int index = 0;
        int write = 0;

        while(index < n) {
            char currentChar = chars[index];
            int count = 0;

            while(index < n && chars[index] == currentChar) {
                count++;
                index++;
            }

            chars[write] = currentChar;
            write++;

            if(count > 1) {
                string frequency = to_string(count);

                for(char digit : frequency) {
                    chars[write] = digit;
                    write++;
                }
            }
        }

        return write;
    }
};