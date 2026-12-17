class Solution {
public:
    
    int nthUglyNumber(int n) {
        ///Approach : 1 is the first ugly number
        // 1*2, 1*3, 1*5 also
        //then 2*2,2*3,2*5, goes on 
        
        priority_queue<long long,vector<long long>,greater<long long >>pq;

        unordered_set<long long>st;

        pq.push(1);
        st.insert(1);

        long long ans = 0;

        while(n--)
        {
            ans = pq.top();
            pq.pop();

            for(int x: {2,3,5})
            {
                long long num = ans*x;

                if(st.find(num) == st.end())
                {
                    pq.push(num);
                    st.insert(num);
                }
            }
        }
return ans;
    }
};