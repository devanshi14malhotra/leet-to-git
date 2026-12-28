class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(), ans = 0, cur = 0, until = -1;
        vector<int> d(n + 1, 0);

        for (int i = 0; i < n; i++)
            if (lights[i] > 0) {
                d[max(0, i - lights[i])]++;
                d[min(n - 1, i + lights[i]) + 1]--;
            }

        for (int i = 0; i < n; i++) {
            cur += d[i];
            if (cur == 0 && i > until) ans++, until = i + 2;
        }
        return ans;
    }
};