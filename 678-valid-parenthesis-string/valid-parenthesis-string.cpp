class Solution {
public:
    bool checkValidString(string s) {
        stack<int> s1;
        stack<int> s2;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '(')
                s1.push(i);

            else if(s[i] == '*')
                s2.push(i);

            else
            {
                if(!s1.empty())
                    s1.pop();

                else if(!s2.empty())
                    s2.pop();

                else
                    return false;
            }
        }

        while(!s1.empty() && !s2.empty())
        {
            if(s1.top() > s2.top())
                return false;

            s1.pop();
            s2.pop();
        }

        return s1.empty();
    }
};

//TC:O(n)
//SC:O(n)



/*
// Recursion 
class Solution {
public:
bool solve(string&s, int i , int open)
{
    if(open<0)
    return false;

    if(i==s.size())
    return open==0;

    if(s[i]=='(')
    {
        return solve(s,i+1,open+1);
    }
    if(s[i]==')')
    {
        return solve(s,i+1,open-1);
    }
// * can be '(', ')', '*'
    return solve(s,i+1,open+1)|| solve(s,i+1,open-1) || solve(s,i+1,open);
}
    bool checkValidString(string s) {

        return solve(s,0,0);
    }
};
*/


// memoization
// class Solution {
// public:
//  vector<vector<int>>dp;
// bool solve(string&s, int i , int open)
// {
//     if(open<0)
//     return false;

//     if(i==s.size())
//     return open==0;

//     if(dp[i][open]!=-1)
//     return dp[i][open];

//     if(s[i]=='(')
//     {
//         return dp[i][open] = solve(s,i+1,open+1);
//     }
//     if(s[i]==')')
//     {
//         return dp[i][open] = solve(s,i+1,open-1);
//     }
// // * can be '(', ')', '*'
//     return  dp[i][open] = solve(s,i+1,open+1)|| solve(s,i+1,open-1) || solve(s,i+1,open);
// }
//     bool checkValidString(string s) {

//         int n = s.size();

//         dp.assign(n+1,vector<int>(n+1,-1));

//         return solve(s,0,0);
//     }
// };





// approach 2
/*
class Solution {
public:
    bool checkValidString(string s) {
        int min =0;
        int max = 0;
        for(int i =0;i<s.size();i++)
        {
            if(s[i]=='(')
            {
                min+=1;
                max+=1;
            }
            else if(s[i]==')')

            {
                min-=1;
                max-=1;
            }
            else // when asterisk
            {
                min = min-1;
                max = max+1;
            }
            if(min<0)
            min =0;
            if(max<0)    //')'
            return false;
        }
        return min==0;
    }
};
*/