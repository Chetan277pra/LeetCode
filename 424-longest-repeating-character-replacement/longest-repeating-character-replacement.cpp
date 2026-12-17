class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char , int> mpp;
        int n = s.length();
        int ans = 0;
        int last = 0;
        int maxi = 0;
        for(int i = 0; i < n; i++){
            mpp[s[i]]++;
            maxi = max(maxi , mpp[s[i]]);
            while(last < n and i-last+1 - k > maxi){
                mpp[s[last++]]--;
            }
            ans = max(ans , i-last+1);
        }
        return ans;
    }
};