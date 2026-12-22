class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);
        for (char c : s) cnt[c - 'a']++;

        sort(cnt.rbegin(), cnt.rend());

        int del = 0;
        for (int i = k; i < 26; i++) del += cnt[i];
        return del;
    }
};