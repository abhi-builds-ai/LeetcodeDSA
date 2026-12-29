class Solution {
public:
    string decodeAtIndex(string s, int k) {

        int n = s.length();

        long long len = 0;

        for(char & ch : s)
        {
            if(isdigit(ch))
            {
                len = len * (ch-'0');
            }
            else
            len ++;
        }

for(int i = n-1;i>=0;i--)
{
    if(isdigit(s[i]))
    {
        len/= (s[i]-'0');
        k = k%len;
    }
    else
    {
        if(k==0 || k == len)
        return string(1,s[i]);

        len--;
    }
}
return "";

    }
};