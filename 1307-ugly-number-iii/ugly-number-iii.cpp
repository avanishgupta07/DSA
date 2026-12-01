class Solution {
public:
    long long LCM(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = LCM(a, b);
        long long bc = LCM(b, c);
        long long ca = LCM(c, a);

        __int128 abc = (__int128)(ab / gcd(ab, 1LL * c)) * c;

        long long low = 1, high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ca
                            + (long long)((__int128)mid / abc);

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};