class Solution {
public:

    bool isPalindrome(long long num) {
        long long original = num;
        long long rev = 0;

        while(num > 0) {
            int digit = num % 10;
            rev = rev * 10 + digit;
            num /= 10;
        }

        return original == rev;
    }

    int superpalindromesInRange(string left, string right) {

        long long l = stoll(left);
        long long r = stoll(right);

        int ans = 0;

        for(long long i = 1; i < 100000; i++) {

            // Generate odd-length palindrome
            long long odd = i;
            long long x = i;

            x /= 10;

            while(x > 0) {
                odd = odd * 10 + x % 10;
                x /= 10;
            }

            // Generate even-length palindrome
            long long even = i;
            x = i;

            while(x > 0) {
                even = even * 10 + x % 10;
                x /= 10;
            }

            // Check odd palindrome root
            if(odd <= 1000000000LL) {

                long long square = odd * odd;

                if(square >= l && square <= r &&
                   isPalindrome(square)) {
                    ans++;
                }
            }

            // Check even palindrome root
            if(even <= 1000000000LL) {

                long long square = even * even;

                if(square >= l && square <= r &&
                   isPalindrome(square)) {
                    ans++;
                }
            }
        }

        return ans;
    }
};