class Solution {
public:

    bool checkfreq(string &s)
    {
        int arr[26] = {0};

        for(char ch : s)
        {
            arr[ch - 'a']++;
            if(arr[ch-'a']>1)
            return true;
        }
        return false;
    }
    bool buddyStrings(string s, string goal) {
        if(s.size() != goal.size())
        return false;

        if(s == goal)       //if both are equal then we one duplicate character atleast
        return checkfreq(s);

        vector<int>index;

        for(int i =0;i<s.length();i++)
        {
            if(s[i] != goal[i])
            index.push_back(i);
        }
        if(index.size() != 2)
        return false;

        swap(s[index[0]],s[index[1]]);
        return s == goal;
    }
};