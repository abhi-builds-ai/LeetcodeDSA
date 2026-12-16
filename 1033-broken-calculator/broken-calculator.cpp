class Solution {
public:
    int brokenCalc(int startValue, int target) {
        if(startValue >= target)   // there is no need of multiplication if target is lower than the StaetValue , eg  startVlue=8 Target=5
            return startValue-target;
        
        //even
        if(target%2 == 0) {
            return 1 + brokenCalc(startValue, target/2);
        }
        
        
        return 1 + brokenCalc(startValue, target+1);
    }
};