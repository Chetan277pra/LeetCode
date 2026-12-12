class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) < abs(b);
        });
        int n = nums.size();
        long long a = nums[n-1] , b = nums[n-2] , c = nums[n-3];
        if( c == 0){
            if(a*b < 0 )
                c = -1e5;
            else c = 1e5;
        }
        if(a*c < 0){
            if(a*b < 0){
                c = -1e5;
            }
            else 
                c = 1e5;
        }
        else{
            if(a*b < 0){
                c = -1e5;
            }
            else c = 1e5;
        }
        return a*b*c;
    }
};