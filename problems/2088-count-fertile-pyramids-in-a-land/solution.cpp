class Solution {
public:
    int count(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size(), total = 0;
        vector<vector<int>> dp(m, vector<int>(n, 0));
        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (g[i][j] == 0) continue;
                if (i == m - 1 || j == 0 || j == n - 1) {
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = 1 + min(dp[i + 1][j - 1], min(dp[i + 1][j], dp[i + 1][j + 1]));
                }
                total += dp[i][j] - 1;
            }
        }
        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int ans = count(grid);
        reverse(grid.begin(), grid.end());
        ans += count(grid);
        return ans;
    }
};