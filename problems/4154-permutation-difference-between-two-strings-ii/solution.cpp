class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> a(26), b(26);
        for (int i=0; i< s.size(); i++){
            a[s[i]-'a'].push_back(i);
            b[t[i]-'a'].push_back(i);
        }
        long long ans=0;
        for (int c=0; c<26; c++){
            for (int k=0; k<a[c].size(); k++){
                ans += abs(a[c][k] - b[c][k]);
            }
        }
        return ans;
    }
};