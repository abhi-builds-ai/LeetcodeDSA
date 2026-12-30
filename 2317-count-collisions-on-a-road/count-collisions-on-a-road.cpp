class Solution {
public:
    int countCollisions(string directions) {
        
        int n = directions.size();

        int i =0;

        while(i<n && directions[i] == 'L')
        {
            i++;
        }
        int j = n-1;

        while(j>=0 && directions[j] == 'R')
        {
            j--;
        }
        int collisons = 0;

        while(i<=j)
        {
            if(directions[i] != 'S')
            collisons++;

            i++;
        }
        return collisons;
    }
};


// class Solution {
// public:
//     int countCollisions(string directions) {
//         stack<char> st;
//         int ans = 0;

//         for (char ch : directions) {

//             if (ch == 'R') {
//                 st.push(ch);
//             }

//             else if (ch == 'S') {

//                 // All previous R cars will collide with S
//                 while (!st.empty() && st.top() == 'R') {
//                     ans++;
//                     st.pop();
//                 }

//                 st.push('S');
//             }

//             else { // ch == 'L'

//                 if (st.empty() || st.top() == 'L') {
//                     st.push('L');
//                 }

//                 else if (st.top() == 'S') {
//                     ans++;
//                     st.push('S');
//                 }

//                 else { // st.top() == 'R'

//                     // R and L collide
//                     ans += 2;
//                     st.pop();

//                     // Any consecutive R cars also collide
//                     while (!st.empty() && st.top() == 'R') {
//                         ans++;
//                         st.pop();
//                     }

//                     st.push('S');
//                 }
//             }
//         }

//         return ans;
//     }
// };