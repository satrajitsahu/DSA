class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int a=0,b=0;
        for(char c:moves){
            if(c=='R')a++;
            else if(c=='L')a--;
            else b++;
        }
        return abs(a)+b;
    }
};