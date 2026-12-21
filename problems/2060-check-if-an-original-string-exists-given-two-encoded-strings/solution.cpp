class Solution {
public:
    string a, b;
    bool seen[41][41][2001] = {};

    bool dfs(int i, int j, int d) {
        if (i == a.size() && j == b.size()) return d == 0;
        if (seen[i][j][d + 1000]) return false;
        seen[i][j][d + 1000] = true;

        for (int p = i, x = 0; isdigit(a[p]); p++)
            if (dfs(p + 1, j, d + (x = x * 10 + a[p] - '0'))) return true;
        for (int p = j, x = 0; isdigit(b[p]); p++)
            if (dfs(i, p + 1, d - (x = x * 10 + b[p] - '0'))) return true;

        if (d > 0) return isalpha(b[j]) && dfs(i, j + 1, d - 1);
        if (d < 0) return isalpha(a[i]) && dfs(i + 1, j, d + 1);
        return isalpha(a[i]) && a[i] == b[j] && dfs(i + 1, j + 1, 0);
    }
    bool possiblyEquals(string s1, string s2) {
        a = s1, b = s2;
        return dfs(0, 0, 0);
    }
};