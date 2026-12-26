class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0)
            return 1;
        if(n == 1 || (n == 2 && presses == 1))
            return n + 1 ;
        
        if (presses == 1 || n == 2)
            return 4;
        return presses > 2 ? 8 : 7;
    }
};