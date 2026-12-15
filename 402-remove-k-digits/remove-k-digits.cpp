class Solution {
public:
    string removeKdigits(string num, int k) {
        string s = "";

        for(char &ch : num)
        {
            while(!s.empty() && k>0 && s.back()>ch)
            {
                s.pop_back();
                k--;
            }
            s.push_back(ch);
        }

        while(k>0)
        {
            s.pop_back();
            k--;
        }

        // Remove leading zeros
        int cnt = 0;

        while(cnt < s.size() && s[cnt] == '0')
        {
            cnt++;
        }

        s = s.substr(cnt);

        if(s.empty())
            return "0";

        return s;


    }
};