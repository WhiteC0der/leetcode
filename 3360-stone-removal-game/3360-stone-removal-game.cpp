class Solution {
public:
    bool canAliceWin(int n) {
        int turn = 0; 
        int stone=10;
        while(n>=stone){
            n-=stone;
            turn=1-turn;
            stone--;
        }

        return turn == 0 ? false : true ; 
    }
};