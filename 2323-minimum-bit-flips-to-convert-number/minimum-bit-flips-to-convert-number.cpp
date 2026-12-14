class Solution {
public:
    int minBitFlips(int start, int goal) {
        int diff=start^goal;
        int flip=0;
        while(diff>0){
            diff&=diff-1;
            flip++;
        }
        return flip;
    }
};