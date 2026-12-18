class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& f, vector<vector<int>>& s) {
           int first = 0, second = 0;
           int n = f.size();
           int m = s.size();
           vector<vector<int>> ans;
           while(first < n and second < m){
              int ff = f[first][0];
              int fs = f[first][1];
              int sf = s[second][0];
              int ss = s[second][1];
              int sss = max(ff , sf);
              int fff = min(fs , ss);
              if(sss <= fff){
                ans.push_back({sss,fff});
              }
              if(fs < ss) first++;
              else second++;
           }
           return ans;
    }
};