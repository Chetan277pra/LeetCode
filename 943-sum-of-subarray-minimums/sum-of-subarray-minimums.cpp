class Solution {
public:
    int mod = 1e9 + 7;
    int sumSubarrayMins(vector<int>& arr) {
        long long ans = 0;
        stack<int> st;
        int n = arr.size();
        vector<int> nse(n , n) , pse(n , -1);

        for(int i = n-1; i >= 0; i--){
            while(!st.empty() and arr[st.top()] >= arr[i]) st.pop();
            if(!st.empty()) nse[i] = st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = 0; i < n; i++){
            while(!st.empty() and arr[st.top()] > arr[i]) st.pop();
            if(!st.empty()) pse[i] = st.top();
            st.push(i);
        }
        for(int i = 0; i < n; i++){
            ans = (ans + 1ll*arr[i]*( (nse[i]-i) *(i - pse[i]))%mod)%mod;
        }
        return ans;
    }
};