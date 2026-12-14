class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice = INT_MAX, best=0;
        for (int x:prices){
            minprice = min(minprice, x);
            best = max(best, x-minprice);
        }
        return best;
    }
};