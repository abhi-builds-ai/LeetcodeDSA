class Solution {
public:
    int minSteps(string s, string t) {

        vector<int>freq(26,0);

        for(char ch : s)
        freq[ch - 'a']++;

        int ans = 0;

        for(char ch : t)
        {
            if(freq[ch - 'a']>0)
            freq[ch-'a']--;
            else
            ans++;
        }
        return ans;
    }
};