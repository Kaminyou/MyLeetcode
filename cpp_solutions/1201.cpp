class Solution {
public:
    bool valid(long long num, long long n, long long a, long long b, long long c) {
        long long ab = a * b / __gcd(a, b);
        long long bc = b * c / __gcd(b, c);
        long long ac = a * c / __gcd(a, c);
        long long abc = ab * c / __gcd(ab, c);
        long long cnt = num / a + num / b + num / c - num / ab - num / bc - num / ac + num / abc;
        return cnt >= n;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        int left = 0;
        int right = INT_MAX;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (valid(mid, n, a, b, c)) right = mid;
            else left = mid + 1;
        }
        return left;
    }
};
