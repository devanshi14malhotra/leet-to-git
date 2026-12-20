class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans=0;
        long long run=0;
        int n=nums.size();
        for (int i=0; i<n; i++){
            if (i>0 && nums[i]==nums[i-1]) run++;
            else run=1;
            ans += run;
        }
        return ans;
    }
};