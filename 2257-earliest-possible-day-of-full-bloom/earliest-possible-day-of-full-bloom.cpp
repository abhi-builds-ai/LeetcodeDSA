class Solution {    //greedy + sorting
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n = plantTime.size();
        vector<pair<int,int>>v;

        for(int i =0;i<n;i++)
        {
            v.push_back({growTime[i],plantTime[i]});
        }

        sort(v.rbegin(), v.rend());

        int totalplanttime = 0;
        int ans = 0;

        for(auto it : v)
        {
            totalplanttime += it.second;
            int bloomday = totalplanttime + it.first;

            ans = max(ans,bloomday);

        }

        return ans;
    }
};