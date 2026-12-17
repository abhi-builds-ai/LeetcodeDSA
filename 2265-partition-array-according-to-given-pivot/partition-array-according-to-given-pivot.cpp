class Solution { // here relative order matters
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        int i =0;int j =1;

        vector<int>ans;

        for(int x : nums)
        {
            if(x<pivot)
            {
                ans.push_back(x);
            }
        }
        for(int x : nums)
    {
        if(x == pivot)
        ans.push_back(x);
    }
    for(int x : nums)
    {
        if(x>pivot)
        ans.push_back(x);
    }
       return ans; 
    }
};