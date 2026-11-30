class Solution {
public:
    bool judgeCircle(string moves) {
        int a=0,b=0;
        for(char c:moves){
            if(c=='R')a++;
            else if(c=='L')a--;
            else if(c=='U')b++;
            else if(c=='D')b--;
        }
        return a==0 && b==0;
    }
};