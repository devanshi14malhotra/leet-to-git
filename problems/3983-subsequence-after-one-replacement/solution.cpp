class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> pre(n + 1, 1e9), suf(n + 1, -1);

        pre[0] = 0;
        for (int i = 0, j = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            pre[i + 1] = ++j;
        }

        suf[n] = m;
        for (int i = n - 1, j = m - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j--;
        }

        for (int i = 0; i < n; i++)
            if (suf[i + 1] != -1 && pre[i] < suf[i + 1]) return true;
        return false;
    }
};