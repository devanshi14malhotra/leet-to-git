class Solution {
public:
    long long gcd(long long x, long long y) {
        while (y != 0) {
            long long t = x % y;
            x = y;
            y = t;
        }
        return x;
    }

    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    long long countUgly(long long x, long long a, long long b, long long c) {
        return x/a + x/b + x/c
             - x/lcm(a,b) - x/lcm(b,c) - x/lcm(a,c)
             + x/lcm(a, lcm(b,c));
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2000000000;
        while (low < high) {
            long long mid = (low + high) / 2;
            if (countUgly(mid, a, b, c) >= n)
                high = mid;
            else
                low = mid + 1;
        }
        return low;
    }
};