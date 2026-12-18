class Solution {
public:
    bool isPowerOfFour(int n) {
        return n >0 && (n&(n-1))==0 && (n& 0x55555555);
    }
};

// Brute 
/*
bool ispower(int n)
{
 if(n<=0)
 return false;

 while(n%4==0)
 {
    n/=4;

 }
 return n==1;
 }
 */


//  class Solution {
// public:
//     bool isPowerOfFour(int n) {
//         if(n<=0)
//         return false;

//         if(n==1)
//         return true;

//         if(n%4!=0)
//         return false;

//         return isPowerOfFour(n/4);
//     }
// };