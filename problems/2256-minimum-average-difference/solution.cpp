class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long total = 0, prefix = 0, best = LLONG_MAX;
        for (int x : nums) total += x;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            long long left = prefix / (i + 1);
            long long right = (i == n - 1) ? 0 : (total - prefix) / (n - i - 1);
            long long diff = abs(left - right);
            if (diff < best) {
                best = diff;
                ans = i;
            }
        }
        return ans;
    }
};