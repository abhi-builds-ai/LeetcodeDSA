
/*
class Solution {
public:
    unordered_set<string>st;
    string ans = "";

    void solve(string curr, int n)
    {
        if(!ans.empty())
           return;
           if(curr.size()== n)
           {
            if(!st.count(curr))
            ans = curr;

            return;
           }

           solve(curr + '0',n);
           solve(curr + '1',n);
    }
    string findDifferentBinaryString(vector<string>& nums) {
        int n  = nums.size();

        for(string s : nums)
        {
            st.insert(s);
        }

        solve("",n);
        return ans;
    }
};
*/

// Optimal code
class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        string ans = "";

        for(int i = 0;i< nums.size();i++)
        {
            if(nums[i][i] == '0')
            ans += '1';
            else
            ans += '0';
        }

        return ans;
    }
};

// Your algorithm deliberately makes sure that the answer differs from every input string at least at one position.


//brute code 
// class Solution {
// public:
//     string findDifferentBinaryString(vector<string>& nums) {

//         unordered_set<string> st(nums.begin(), nums.end());

//         int n = nums.size();

//         int total = pow(2, n);

//         for(int i = 0; i < total; i++) {

//             string curr = "";

//             int num = i;

//             // Convert number into binary
//             while(num > 0) {
//                 curr += (num % 2) + '0';
//                 num /= 2;
//             }

//             // Add leading zeroes to make length n
//             while(curr.size() < n) {
//                 curr += '0';
//             }

//             reverse(curr.begin(), curr.end());

//             // Check whether present in nums
//             if(st.find(curr) == st.end()) {
//                 return curr;
//             }
//         }

//         return "";
//     }
// };