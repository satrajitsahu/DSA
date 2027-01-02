class Solution {
public:
    int secondHighest(string s) {
        int f=-1;
        int se=-1;
        for(int x:s){
            if(x>='0' && x<='9'){
                int a=x-'0';
                if(a>f){
                    se=f;
                    f=a;
                }else if(a<f && a>se){
                    se=a;
                }
            }
        }
        return se;
    }
};