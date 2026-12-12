class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long a = (long long)nums[0] * nums[1];
        long long b = (long long)nums[n - 1] * nums[n - 2];
        long long c = (long long)nums[0] * nums[n - 1];
        long long best = max(abs(a), max(abs(b), abs(c)));
        return best * 100000;
    }
};