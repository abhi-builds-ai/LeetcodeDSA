class Solution {
public:
    int trap(vector<int>& height) {

        int leftmax = 0;int rightmax =0;int total=0; 
        int  left  =0;
        int right = height.size()-1;
       
        //move the lower one
        while(left<right)
        {
        if(height[left]<=height[right])
        {
            if(leftmax>height[left])
            {
                total += leftmax-height[left];
            }
            else
            {
            leftmax = height[left];
            }
            left++;
        }
        else
        {
            if(rightmax>height[right])
            {
                total += rightmax-height[right];
            }
            else
            {
                rightmax = height[right];
            }
            right--;
        }
        }
        return total;
        
    }
};
// we process the smaller side because the amount of water is limited to the shorter side