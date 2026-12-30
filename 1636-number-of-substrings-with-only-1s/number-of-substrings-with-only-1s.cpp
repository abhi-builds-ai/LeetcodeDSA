class Solution {
public:
    int numSub(string s) {
        int n = s.size();

        long long len = 0;
        long long ans = 0;
        int m = 1e9 + 7;

        for(int i = 0;i<n;i++)
        {
            if(s[i] == '1')
            len++;

            else
            len =0;

            

            ans = (ans+len)%m;
            
        }

        return ans;
    }
};