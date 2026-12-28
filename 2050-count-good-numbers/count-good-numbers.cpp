
class Solution {
public:
    long long mod = 1e9 + 7;

    long long power(long long x, long long n) {

        if(n == 0)
            return 1;

        long long half = power(x, n / 2);

        if(n % 2 == 0)
            return (half * half) % mod;

        return (x * half % mod * half) % mod;
    }

    int countGoodNumbers(long long n) {

        long long even = (n + 1) / 2;
        long long odd = n / 2;

        long long a = power(5, even);
        long long b = power(4, odd);

        return (a * b) % mod;
    }
};
