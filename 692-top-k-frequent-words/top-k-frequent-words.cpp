// class Solution {
// public:
//     vector<string> topKFrequent(vector<string>& words, int k) {
        
//         unordered_map<string,int>mpp;

//         for(string word : words)
//         mpp[word]++;

//         priority_queue<pair<int,string>>pq;

//         for(auto it : mpp)
//         {
//             pq.push({-it.second,it.first});

//             if(pq.size() > k)
//             pq.pop();
//         }

//         vector<string>ans;

//         while(!pq.empty())
//         {
//             ans.push_back(pq.top().second);
//             pq.pop();
//         }

//         reverse(ans.begin(),ans.end());

//         return ans;
//     }
// };



class Solution {
public:
    //Approach 1 : Hashing + Sorting

    static bool cmp(pair<string,int>&a, pair<string,int>&b)
    {   
        if(a.second==b.second)
        return a.first<b.first;

        return a.second>b.second;

    }
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>mpp;

        for(string word : words)  //TC:O(n)
        {
            mpp[word]++;
        }

        vector<pair<string,int>>v;

        for(auto it : mpp)  //TC:O(m)
        {
            v.push_back({it.first,it.second});
        }

        sort(v.begin(),v.end(),cmp);   //TC:mlogm (m is the unique noof words)
       

        vector<string>ans;  // SC:O(k)   k is the most frequent words

        for(int i =0;i<k;i++)
        {
            ans.push_back(v[i].first);
        }

        return ans;
    }
};


