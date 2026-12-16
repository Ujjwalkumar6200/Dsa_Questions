class Solution {
public:
    string winningPlayer(int x, int y) {
        int i = 0;

        while(true){
            if(x>=1 && y>= 4){
                i++;
                x--;
                y-=4;
            }
            else if(i%2==0) return "Bob";
            else return "Alice";
        }
        return "";
    }
};