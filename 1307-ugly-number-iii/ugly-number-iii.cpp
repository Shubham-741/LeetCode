class Solution {
public:

    long long safeLcm(long long x, long long y) {
        long long g = gcd(x, y);

        if (x / g > 2000000000LL / y)
            return 2000000001LL;

        return (x / g) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = safeLcm(a, b);
        long long bc = safeLcm(b, c);
        long long ac = safeLcm(a, c);

        long long abc = safeLcm(ab, c);

        long long l = 1, h = 2000000000LL;
        long long ans = 0;

        while (l <= h) {

            long long mid = l + (h - l) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/ab - mid/bc - mid/ac
                            + mid/abc;

            if (count >= n) {
                ans = mid;
                h = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }

        return ans;
    }
};