class Solution {
public:
    int maxFreqSum(string s) {
        int freq[26]={0};
        for(char c:s){
            freq[c-'a']++;
        }
        int maxv=0;
        int maxc=0;
        for(int i=0;i<26;i++){
            char ch='a'+i;
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
                if(freq[i]>maxv){
                    maxv=freq[i];
                }
            }else{
                if(freq[i]>maxc){
                    maxc=freq[i];
                }
            }
        }
        return maxv+maxc;
    }
};