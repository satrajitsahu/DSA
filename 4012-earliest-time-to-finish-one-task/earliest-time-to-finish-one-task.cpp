class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        int res=INT_MAX;
        for(int i=0;i<tasks.size();i++){
            int start=tasks[i][0];
            int take=tasks[i][1];
            int finish=start+take;
            res=min(res,finish);
        }
        return res;
    }
};