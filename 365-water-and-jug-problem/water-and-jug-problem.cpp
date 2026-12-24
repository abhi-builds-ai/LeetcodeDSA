class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if(target>x+y)return false;
        if(target==0)return true;
        return target%__gcd(x,y)==0;  //TC:log(min(x,y))
    }
};
// Bezout's identity = ax+by = gcd(x,y);
// z must be the multiple of gcd(x,y)

// There are two conditions:
// 1. target <= x + y — the total capacity must be sufficient.
// 2. target % gcd(x,y) == 0 — the target must be a multiple of the GCD.