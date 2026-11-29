class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans=1, m=1e9+7;
        for (int i=0; i<n; i++){
            ans=ans*(i<k?26:25) % m;
        }
        return ans;
    }
};