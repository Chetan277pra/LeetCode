class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        if(n==1) return 1;
        vector<int> dp0(n , 1) , dp1(n , 1);
        for(int i = 1 ; i < n ; i++)
            dp0[i] = (nums[i] >= nums[i-1])?dp0[i-1]+1 : 1;
        for(int i = n-2 ; i>= 0 ; i--)
            dp1[i] = (nums[i]<= nums[i+1]) ? dp1[i+1]+1 : 1;
        int ans=1;
        for(int i = 0 ; i < n ; i++)
            ans = max(ans , dp0[i]);
        for(int i = 0 ; i < n ; i++){
            int l = (i>0) ? dp0[i-1] : 0;
            int r = (i+1 < n) ? dp1[i+1] : 0;
            int high = 1;
            if(i >0 && i+1<n  && nums[i-1] <= nums[i+1])
                high = max(high , 1+r+l);
            else {
                high = max(high , 1+l);
                high = max(high , 1+r);
            }
                ans = max(ans , high);
        }
        return ans;
    }
};









