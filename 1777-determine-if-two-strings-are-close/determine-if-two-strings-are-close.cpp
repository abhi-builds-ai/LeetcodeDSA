class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.size() != word2.size())
        return false;

        vector<int>f1(26,0),f2(26,0);

        for(char ch : word1)
        f1[ch-'a']++;
        for(char ch : word2)
        f2[ch-'a']++;

        for(int i =0;i<26;i++)
        {
            if((f1[i]==0) != (f2[i]==0))
            return false;
        }
        sort(f1.begin(),f1.end());
        sort(f2.begin(),f2.end());
        
        return f1 == f2;
            }
};

// For two strings to be close, they must satisfy two conditions:
// 1. Both strings must contain exactly the same set of distinct characters.
// 2. Their character frequencies must have the same collection of values.