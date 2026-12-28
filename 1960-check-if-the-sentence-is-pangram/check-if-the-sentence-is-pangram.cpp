
// /*
// class Solution {
//  public:
//   bool checkIfPangram(string sentence) {
//     return unordered_set(sentence.begin(), sentence.end()).size() == 26;
//   }
// };
// */

// // Optimal Approach - Using BitMask

// class Solution {
// public:
//     bool checkIfPangram(string sentence) {
//         vector<bool>seen(26,false);
//         for(char ch : sentence)
//         {
//             seen[ch-'a']= true;
//         }
//         for(bool x : seen)
//         {
//             if(!x)
//             return false;
//         }
//         return true;
//     }
// };

class Solution {
public:
    bool checkIfPangram(string sentence) {

        int mask = 0;

        for(char ch : sentence) {

            int bit = ch - 'a';

            mask = mask | (1 << bit);
        }

        return mask == (1 << 26) - 1;
    }
};