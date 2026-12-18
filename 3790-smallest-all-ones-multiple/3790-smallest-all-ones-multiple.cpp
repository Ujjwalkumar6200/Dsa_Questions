class Solution {
public:
    int minAllOneMultiple(int k) {
        if(k % 2 == 0 || k % 5 == 0) return -1;

        int len = 0;
        int num = 0;

        while(true) {
            num = (num * 10 + 1) % k;
            len++;

            if(num == 0) {
                return len;
            }
        }

        return -1;
    }
};