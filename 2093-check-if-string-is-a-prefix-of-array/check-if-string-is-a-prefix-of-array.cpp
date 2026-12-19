class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix;
        prefix.reserve(s.size());
        for(const string& a:words){
            prefix+=a;
            if(prefix==s){
                return true;
            }
            if(prefix.size()>=s.size() || s.compare(0,prefix.size(),prefix)!=0){
                return false;
            }
        }
        return false;
    }
};