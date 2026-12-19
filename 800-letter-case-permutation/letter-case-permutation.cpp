class Solution {
public:
    void solve(string &s, int i, vector<string>&ans)
    {

        if(i == s.size())
        {
        ans.push_back(s);   //TC:O(n)   assume each string contain n characters
        return;
        }
        
        // agar digit ho to ignore
        if(isdigit(s[i]))
        {
            solve(s,i+1,ans);
        }
        else
        {
            // keep lower
            s[i]= tolower(s[i]);
            solve(s,i+1,ans);

            // keep upper
            s[i] = toupper(s[i]);
            solve(s,i+1,ans);
        }

    }
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        solve(s,0,ans);
        return ans;
        
    }
};

// n x 2^k