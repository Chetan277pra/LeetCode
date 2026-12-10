class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int , int> mpp;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            mpp[nums[i]] = i;
        }
        for(auto a : operations){
            int fir = a[0];
            int sec = a[1];
            int ind = mpp[fir];
            mpp.erase(fir);
            nums[ind] = sec;
            mpp[sec] = ind;
        }
        return nums;
    }
};