class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        long long mod=1000000007;
        long long count[102]={0};
        for (int v=1; v<=nums[0]; v++) count[v]=1;
        for (int i=1; i<nums.size(); i++){
            long long newco[102]={0};
            for (int v=1; v<=nums[i]; v++){
                newco[v]=(count[v-1]+count[v]+count[v+1]) % mod;
            }
            for (int v=0; v<102; v++) count[v]=newco[v];
        }
        long long ans=0;
        for (int v=1; v<=100; v++) ans=(ans + count[v]) % mod;
        return ans;
    }
};