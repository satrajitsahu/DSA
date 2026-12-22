class Solution {
public:
    int minDeletion(string s, int k) {
        array<int,26>freq{};
        for(char c:s){
            ++freq[c-'a'];
        }
        vector<int>a;
        a.reserve(26);
        for(int f:freq){
            if(f>0){
                a.push_back(f);
            }
        }
        int dis=a.size();
        if(dis<=k){
            return 0;
        }
        sort(a.begin(),a.end());
        int dele=0;
        for(int i=0;i<dis-k;++i){
            dele+=a[i];
        }
        return dele;
    }
};