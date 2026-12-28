class Solution {
public:
    int minLights(vector<int>& lights) {
        int ans = 0;
        int n = lights.size();
        vector<int> pref(n+1 , 0);
        for(int i = 0; i < n; i++){
            if(lights[i] == 0) continue;
            int prev = max(0, i - lights[i] );
            int next = min(n , i + lights[i]+1 );
            pref[prev] += 1;
            pref[next] -= 1;
        }
        for(int i = 1; i < n; i++) pref[i] += pref[i-1];
        int curr = 0;
        for(int i = 0; i<n; i++) {
            int a = pref[i];
            if(a == 0) curr++;
            else{
                ans += (curr+2)/3;
                curr = 0;
            }
        } 
        ans += (curr+2)/3;
        cout << ans;
        // ans = (ans+2)/3;
        return ans;
    }
};