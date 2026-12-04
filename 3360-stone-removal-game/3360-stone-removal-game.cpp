class Solution {
public:
    bool canAliceWin(int n) {
        if(n < 10) return false;
        int x = 10;
        int turn = -1;
        while(n >= x){
            n = n-x;
            x--;
            turn *= -1;
        }
        if(turn == 1) return true;
        return false;
    }
};