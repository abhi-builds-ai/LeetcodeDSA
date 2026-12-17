class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        
        unordered_map<string,int>mpp;

        for(string word : words)
        mpp[word]++;

        priority_queue<pair<int,string>>pq;

        for(auto it : mpp)
        {
            pq.push({-it.second,it.first});

            if(pq.size() > k)
            pq.pop();
        }

        vector<string>ans;

        while(!pq.empty())
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};



// class Solution {
// public:
//     //Approach 1 : Hashing + Sorting
//     vector<string> topKFrequent(vector<string>& words, int k) {
//         unordered_map<string,int>mpp;

//         for(string word : words)
//         {
//             mpp[word]++;
//         }

//         vector<pair<string,int>>v;

//         for(auto it : mpp)
//         {
//             v.push_back({it.first,it.second});
//         }

//         sort(v.begin(),v.end(),[](auto &a, auto &b)
//         {
//             if(a.second == b.second)
//             return a.first < b.first;

//             return a.second>b.second;
//         });

//         vector<string>ans;

//         for(int i =0;i<k;i++)
//         {
//             ans.push_back(v[i].first);
//         }

//         return ans;
//     }
// };