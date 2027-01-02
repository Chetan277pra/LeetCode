class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int ans = -1;
        for(auto a : s){
            if(a < '0' or a > '9') continue;
            if(a-'0' > maxi){
                ans = maxi;
                maxi = a-'0';
            }
            else if(a-'0' == maxi) continue;
            else if(a-'0' > ans)
            ans = a-'0';
        }
        return ans;
    }
};