/*
class Solution {
public:
    int partitionString(string s) {

        unordered_set<char> st;
        int count = 1;

        for (char ch : s) {

            if (st.count(ch)) {
                count++;
                st.clear();
            }

            st.insert(ch);
        }

        return count;
    }
}; */

class Solution {
public:
    int partitionString(string s) {

        int mask = 0;
        int count = 1;

        for (char ch : s) {

            int bit = ch - 'a';

            if (mask & (1 << bit)) {
                count++;
                mask = 0;
            }

            mask |= (1 << bit);
        }

        return count;
    }
};