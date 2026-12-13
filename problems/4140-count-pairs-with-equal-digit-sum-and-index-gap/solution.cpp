class Solution {
public:
    int digSum(int x){
        int s=0;
        while (x>0){
            s = s+x%10;
            x /= 10;
        }
        return s;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        long long ans=0;
        vector<int> count(100,0);
        for (int i=0; i<n; i++){
            if (i-d>=0) count[digSum(nums[i-d])]++;
            ans += count[digSum(nums[i])];
        }
        return ans;
    }
};