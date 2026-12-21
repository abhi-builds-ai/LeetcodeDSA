class Solution {
public:
    long long minimumReplacement(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        
        long long limit = nums[n-1];

        for(int i = n-2;i>=0;i--)
        {
            if(limit>=nums[i])
            {
                limit = nums[i];
            }
            else
            {
             long long parts = (nums[i]+limit-1)/limit;
             ans += parts-1;
             limit = nums[i]/parts;
            }
        }

        return ans;
    }
};