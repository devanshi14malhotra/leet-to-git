class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r = i, c = j;
                    while (r + 1 < m && land[r + 1][j] == 1) r++;
                    while (c + 1 < n && land[i][c + 1] == 1) c++;
                    for (int a = i; a <= r; a++)
                        for (int b = j; b <= c; b++)
                            land[a][b] = 0;
                    ans.push_back({i, j, r, c});
                }
            }
        }
        return ans;
    }
};