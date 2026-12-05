class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int maxi = INT_MIN;

        int res =0;

        for(int i =0;i<prices.size();i++)
        {
            mini = min(mini,prices[i]);
            maxi = max(mini,prices[i]);

            res = max(res,maxi-mini);


        }

        return res;
    }
};