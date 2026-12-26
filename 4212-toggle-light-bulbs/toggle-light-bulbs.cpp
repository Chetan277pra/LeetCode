class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;
        for(auto a : bulbs) mpp[a]++;
        vector<int> ans;
        for(auto a : mpp) if(a.second%2) ans.push_back(a.first);
        return ans;
    }
};