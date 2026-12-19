class Solution {
public:
    int minFlips(int a, int b, int c) {
        int cnt = 0;
        for(int i =0;i<32;i++)
        {
            int d1 = (a>>i)&1;
            int d2 = (b>>i)&1;

            int ori = d1|d2;
            int xori = d1^d2;

            if(ori == ((c>>i)&1))
            cnt +=0;
            else
            {
                if(d1 == 1 && d2==1)
                cnt+=2;
                else
                cnt+=1;
            }
        }

        return cnt;
    }
};