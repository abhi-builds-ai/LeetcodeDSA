class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        return true;
    }
};
// /*
// class Solution {
// public:
//     int solve(int i, int j, vector<int>& piles) {

//         // Base case
//         if (i == j)
//             return piles[i];

//         // Take left pile
//         int takeLeft = piles[i] - solve(i + 1, j, piles);

//         // Take right pile
//         int takeRight = piles[j] - solve(i, j - 1, piles);

//         // Choose the better option
//         return max(takeLeft, takeRight);
//     }

//     bool stoneGame(vector<int>& piles) {
//         return solve(0, piles.size() - 1, piles) > 0;
//     }
// };
// */

// class Solution {
// public:
//     int solve(int i, int j, vector<int>& piles, vector<vector<int>>& dp) {

//         // Base case
//         if (i == j)
//             return piles[i];

//         // Already computed
//         if (dp[i][j] != -1)
//             return dp[i][j];

//         // Take left pile
//         int takeLeft = piles[i] - solve(i + 1, j, piles, dp);

//         // Take right pile
//         int takeRight = piles[j] - solve(i, j - 1, piles, dp);

//         // Store and return
//         return dp[i][j] = max(takeLeft, takeRight);
//     }

//     bool stoneGame(vector<int>& piles) {

//         int n = piles.size();

//         vector<vector<int>> dp(n, vector<int>(n, -1));

//         return solve(0, n - 1, piles, dp) > 0;
//     }
// };