class Solution {
    long mod = 1000000007;

    public long power(long a, long b) {
        long ans = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b = b / 2;
        }

        return ans;
    }

    public int countGoodNumbers(long n) {
        long odd = power(4, n / 2);
        long even = power(5, n - n / 2);

        return (int)((odd * even) % mod);
    }
}