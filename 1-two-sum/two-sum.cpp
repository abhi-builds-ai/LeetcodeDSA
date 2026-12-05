class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int>mpp;
        int moreneeded;
        for(int i =0;i<nums.size();i++)
        {
            moreneeded = target - nums[i];

            if(mpp.find(moreneeded) != mpp.end())
            {
                return {i,mpp[moreneeded]};
            }

            mpp[nums[i]] = i;
        }
              return {0,0};
    }
};