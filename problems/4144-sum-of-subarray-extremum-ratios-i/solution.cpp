class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double ans=0;
        for (int i=0; i<n; i++){
            int ma=nums[i], mi=nums[i];
            for (int j=i; j<n; j++){
                ma=max(ma,nums[j]);
                mi=min(mi, nums[j]);
                ans+=(double)ma/mi;
            }
        }
        return ans;
    }
};