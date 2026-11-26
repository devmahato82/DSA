class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10) return false;
        int a =10;
        int i=0;
        while(n>=0) {
            n = n-a;
            a--;
            i++;
        }
        if(i%2==0) return true;
        else return false;
    }  
};