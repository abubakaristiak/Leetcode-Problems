class Solution {
public:
    bool canAliceWin(int n) {
        int stone=10, step=0;
        while(n>=stone){
            n-=stone;
            step++;
            stone--;
        }
        if(step%2==0){
            return false;
        }else return true;
    }
};