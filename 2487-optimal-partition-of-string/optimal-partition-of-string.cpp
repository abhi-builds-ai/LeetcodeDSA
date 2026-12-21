class Solution {
public:
    int partitionString(string s) {
        set<char>st;
        int n = s.size();
        int cnt = 1;

        for(int i =0;i<s.size();i++)
        {
            if(st.find(s[i]) == st.end())
            st.insert(s[i]);
            else
            {
                st.clear();
                
                cnt++;
                st.insert(s[i]);
                
            }
        }
        return cnt;
    }
};