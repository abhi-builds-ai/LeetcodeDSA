
/*
// Brute Approach

class Solution {
public:

bool isvowel(char ch)
{
    return ch == 'a' || ch =='e' || ch =='i' || ch =='o' || ch == 'u';
}
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {

        vector<int>ans;

        for(auto &q : queries)
        {
               int left = q[0];
               int right = q[1];

               int count  = 0;

               for(int i =left; i<=right; i++)
               {
                string word = words[i];

                if(isvowel(word.front()) && isvowel(word.back()))
                count++;
               }

               ans.push_back(count);
        }
         
return ans;
    }
};

// TC: suppose n is no of words and q is number of queries
//     O(qxn)

*/

// Optimal Approach Use of PrefixSum

class Solution {
public:

   bool isvowel(char ch)
{
    return ch == 'a' || ch =='e' || ch =='i' || ch =='o' || ch == 'u';
}
    
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {

        int n = words.size();
        int q = queries.size();

        vector<int>result(q);
        vector<int>cumsum(n);

        int sum =0;

        
        for(int i =0;i<n;i++)
        {
            if(isvowel(words[i].front())  && isvowel(words[i].back()))
            sum++;

            cumsum[i] = sum;
        }

        for(int i =0;i<q;i++)
        {
            int l = queries[i][0];
            int r = queries[i][1];

            result[i] = cumsum[r] - ((l>0) ? cumsum[l-1] : 0);
        }
        return result;
    }
};

// space yha ham extra le rhe hai