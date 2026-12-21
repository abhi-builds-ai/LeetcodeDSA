// //Greedy
// class Solution {
// public:
//     int minimumRounds(vector<int>& tasks) {
//         unordered_map<int, int> mp;
        
//         for(int &x : tasks) {
//             mp[x]++;
//         }
        
//         int round = 0;
        
//         for(auto &it : mp) {
//             int count = it.second;
            
//             if(count == 1)
//                 return -1;
            
//             if(count % 3 == 0)
//                 round += count/3;
//             else
//                 round += count/3+1;
//         }
        
//         return round;
//     }
// };


class Solution {
public:
    int minimumRounds(vector<int>& tasks) {

        sort(tasks.begin(), tasks.end());  //nlogn

        int n = tasks.size();
        int i = 0;
        int ans = 0;

        while(i < n)  //o(n)
        {
            int j = i;

            while(j < n && tasks[i] == tasks[j])
            {
                j++;
            }

            int cnt = j - i;

            if(cnt == 1)
                return -1;

            ans += (cnt+2) / 3;

            i = j;
        }

        return ans;
    }
};