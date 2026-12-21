class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int n = colors.size();
        int i = 0;
        int j = 1;
        int ans = 0;

        while(j<n)
        {
            if(colors[i]==colors[j])
            {
                if(neededTime[i]<neededTime[j])
                {
                    ans += neededTime[i];
                    i=j;
                }
                else
                {
                    ans += neededTime[j];
                }
                
            }
            else
            {
                i = j;
            }
            j++;
        }

        return ans;
    }
};




//Approach - Greedily moving ahead
//T.C : O(n)
//S.C : O(1)
// class Solution {
// public:
//     int minCost(string colors, vector<int>& neededTime) {
//         int n = colors.size();
        
//         int time    = 0;
//         int prevMax = 0;
        
//         for(int i = 0; i<n; i++) {
            
//             if(i > 0 && colors[i] != colors[i-1]) {
//                 prevMax = 0;
//             }
            
            
            
//             int curr = neededTime[i];
            
//             time += min(prevMax, curr); //greedily
            
//             prevMax = max(prevMax, curr);
            
//         }
        
//         return time;
//     }
// };