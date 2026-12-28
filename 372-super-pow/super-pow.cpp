class Solution {
public:
    const int mod = 1337;

    int power(int a, int k)
    {
        

        if(k==0)
        return 1;

        int half = power(a,k/2);

        
        long long ans =  (1LL*half * half)%1337;

        if(k%2==0)
        return ans;

        return (a*ans)%1337;
    }
    int superPow(int a, vector<int>& b) {
        int result =1;

        for(int digit: b)
        {
            result = (power(result,10) * power(a,digit))%mod;
        }
        return result;
    }
};