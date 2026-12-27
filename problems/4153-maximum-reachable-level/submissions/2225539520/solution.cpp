class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while (x < 100){
            int cost;
            if (x < 70){
                cost = fastRate;
            } else {
                cost = slowRate;
            }
            if (t < cost) break;
            t -= cost;
            x++;
        }
        return x;
    }
};