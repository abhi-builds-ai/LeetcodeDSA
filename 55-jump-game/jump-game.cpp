/*

class Solution {
public:
    bool solve(int index, vector<int>& nums) {
        int n = nums.size();

        if (index >= n - 1)
            return true;

        for (int jump = 1; jump <= nums[index]; jump++) {
            if (solve(index + jump, nums))
                return true;
        }

        return false;
    }

    bool canJump(vector<int>& nums) {
        return solve(0, nums);
    }
};
    */


class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int maxindex =0;
        for(int i =0;i<n;i++)
        {
            if(i>maxindex)return false;    // if the current index i is already beyond the farthest position we can reach, then we can never reach this index.
            
            maxindex = max(maxindex,i+nums[i]);
        }
        return true;
    }
};