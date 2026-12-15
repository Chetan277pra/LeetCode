class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        map< long long  , int > mpp;
        for(auto a : wall){
            long long curr = 0;
            for(int i = 0; i < a.size()-1; i++) {
                int b = a[i];
                curr += b;
                mpp[curr]++;
            }
        }
        int maxi = 0;
        for(auto a : mpp){
            if(a.second > maxi) maxi = a.second;
        }
        return wall.size()-maxi;
    }
};