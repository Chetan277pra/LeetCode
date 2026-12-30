class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mpp;
        for(auto a : arr){
            mpp[a]++;
        }
        for(auto a : arr){
            if(mpp[a] == 1) k--;
            if(k == 0) return a;
        }
        return "";
    }
};