class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        int freq[101]={0};
        for(int x:nums){
            freq[x]++;
        }
        int total=0;
        for(int x=1;x<=100;x++){
            if(freq[x]>0 && freq[x]%k==0){
                total +=x*freq[x];
            }
        }
        return total;
    }
};