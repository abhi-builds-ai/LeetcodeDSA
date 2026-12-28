class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        long long mod = 1e9 + 7;

        long long lcm = (long long)a*b/__gcd(a,b);
        long long low =1, high = (long long)n*min(a,b);

        while(low<high)
        {
            long long mid = low + (high-low)/2;
            long long count = mid/a + mid/b - mid/lcm;

            if(count<n)
            {
                low = mid+1;
            }
            else
            {
                high=mid;
            }
        }
        return low%mod;
    }
};



// class Solution {
// public:
//     int nthMagicalNumber(int n, int a, int b) {

//         priority_queue<long long,
//                        vector<long long>,
//                        greater<long long>> pq;

//         pq.push(a);
//         pq.push(b);

//         long long ans = 0;
//         long long prev = 0;

//         for(int i = 0; i < n; i++) {

//             ans = pq.top();
//             pq.pop();

//             // Avoid counting duplicates
//             if(ans == prev) {
//                 i--;
//                 continue;
//             }

//             prev = ans;

//             pq.push(ans + a);
//             pq.push(ans + b);
//         }

//         return ans % 1000000007;
//     }
// };








//here binary search is used
//we need to find lower limit and upper limit and deciding factor
//                 min(a,b)         n*min(a,b)