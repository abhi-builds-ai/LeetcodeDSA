class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int n = arrays.size();

        int mini = arrays[0].front();
        int maxi = arrays[0].back();

        int ans = 0;

        for(int i =1;i<n;i++)
        {
            int currmin = arrays[i].front();
            int currmax = arrays[i].back();

            int d1 = abs(currmax - mini);
            int d2 = abs(maxi - currmin);

            ans = max(ans,max(d1,d2));

            mini = min(mini,currmin);
            maxi = max(maxi,currmax);
        }

        return ans;
    }
};