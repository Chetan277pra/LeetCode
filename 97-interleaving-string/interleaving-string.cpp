class Solution {
public:
    string s1 , s2 , s3;
    int n ,m;
    int dp[101][101][202];
    bool rec(int i , int j , int k){

        if(i == n and j == m ){
            if(n+m == s3.size()) return true;
            return false;
        }
        if(dp[i][j][k] != -1) return dp[i][j][k];
        
        bool ans = false;
        if(i < n){
            if(s1[i] == s3[k]){
                ans |= rec(i+1 , j , k+1);
            }
            else if(j >= m) return false;
        }
        if(j < m){
            if(s2[j] == s3[k]){
                ans |= rec(i , j+1 , k+1);
            }
            else if(i >= n) return false;
        }
        return dp[i][j][k] = ans;
    }
    bool isInterleave(string s, string ss, string sss) {
        memset(dp , -1 , sizeof(dp));
        s1 = s;
        s2 = ss;
        s3 = sss;
        n = s.size();
        m = ss.size();
        bool ans = rec(0 , 0 , 0);
        return ans;
    }
};