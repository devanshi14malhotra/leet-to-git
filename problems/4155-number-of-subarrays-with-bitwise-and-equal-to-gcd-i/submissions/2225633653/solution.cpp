class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        vector<int> A,G,C,a,g,c;
        A.reserve(64); G.reserve(64); C.reserve(64);
        a.reserve(64); g.reserve(64); c.reserve(64);
        for (int i=0; i<n; i++){
            int x=nums[i];
            a.clear(); g.clear(); c.clear();
            for (int k = 0; k < A.size(); k++) {
                int na = A[k] & x;
                int ng = (x % G[k] == 0) ? G[k] : __gcd(G[k], x);  // skip gcd when possible
                if (!a.empty() && a.back() == na && g.back() == ng) {
                    c.back() += C[k];
                } else {
                    a.push_back(na);
                    g.push_back(ng);
                    c.push_back(C[k]);
                }
            }

            if (!a.empty() && a.back() == x && g.back() == x) {
                c.back() += 1;
            } else {
                a.push_back(x);
                g.push_back(x);
                c.push_back(1);
            }

            swap(A, a); swap(G, g); swap(C, c);   // no copying

            for (int k = 0; k < A.size(); k++) {
                if (A[k] == G[k]) ans += C[k];
            }
        }
        return ans;
    }
};