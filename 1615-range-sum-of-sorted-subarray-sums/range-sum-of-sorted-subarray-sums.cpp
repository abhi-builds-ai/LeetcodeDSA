
// Optimal Code


class Solution {
public:
    typedef pair<int, int> P; // {subarray_sum, end_index}

    int rangeSum(vector<int>& nums, int n, int left, int right) {

        priority_queue<P, vector<P>, greater<P>> pq;

        int mod = 1e9 + 7;

        // Initially insert all subarrays of length 1  
        for (int i = 0; i < n; i++) {     //we can heap to find subarray sum of an array
            pq.push({nums[i], i});
        }

        long long res = 0;

        // We need the first 'right' smallest subarray sums
        for (int cnt = 1; cnt <= right; cnt++) {

            auto p = pq.top();
            pq.pop();

            int sum = p.first;
            int idx = p.second;

            // Add only sums from left to right
            if (cnt >= left) {
                res = (res + sum) % mod;
            }

            // Extend the current subarray
            int new_idx = idx + 1;

            if (new_idx < n) {
                pq.push({sum + nums[new_idx], new_idx});
            }
        }

        return res;
    }
};

// TC: n2logn
// SC: O(n)


/*
// Brute
class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        vector<int>sums;


        for(int i =0;i<n;i++)
        {
            int sum = 0;

            for(int j = i;j<n;j++)
            {
                sum += nums[j];
                sums.push_back(sum);
            }
        }

        sort(sums.begin(),sums.end());

        int mod = 1e9 + 7;
        long long ans  = 0;

        for(int i = left-1;i<=right-1;i++)
        {
            ans = ( ans+sums[i])%mod;
        }

        return ans;
    }
};

*/