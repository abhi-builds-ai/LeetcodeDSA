class Solution {
public:

vector<int> findNSE(vector<int> &arr) {
        
        
        int n = arr.size();
        
        
        vector<int> ans(n);
        
        
        stack<int> st;
        
        
        for(int i = n - 1; i >= 0; i--) {
            
            
            int currEle = arr[i];
            
           
            while(!st.empty() && arr[st.top()] >= arr[i]){
                st.pop();
            }
            
            
            ans[i] = !st.empty() ? st.top() : n;
            
            
            st.push(i);
        }
        
        
        return ans;
    }
    
    
    vector<int> findPSEE(vector<int> &arr) {
        
        
        int n = arr.size();
        
        vector<int> ans(n); 
        stack<int> st;
        
        
        for(int i=0; i < n; i++) {
            int currEle = arr[i];
            while(!st.empty() && arr[st.top()] >= arr[i]){
                st.pop();
            }
            ans[i] = !st.empty() ? st.top() : -1;
            st.push(i);
        }
        return ans;
    }
    int largestRectangleArea(vector<int>& arr) {
        int maxi = INT_MIN;
        vector<int>pse= findPSEE(arr);
        vector<int>nse=findNSE(arr);
        for(int i =0;i<arr.size();i++)
        {
            maxi = max(maxi,arr[i]*(nse[i]-pse[i]-1));
        }
        return maxi;
    }
};