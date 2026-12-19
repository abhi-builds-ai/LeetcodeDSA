class Solution {
public:
    int solve(int i, int xr, vector<int>& nums)
    {
        if(i == nums.size())
            return xr;

        int take = solve(i+1, xr ^ nums[i], nums);

        int notTake = solve(i+1, xr, nums);

        return take + notTake;
    }

    int subsetXORSum(vector<int>& nums) {
        return solve(0, 0, nums);
    }
};