class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<pair<int,int>> dir = {{0,1},{1,0},{-1,0},{0,-1}};
        auto bfs = [&](int r , int c) -> void{
            queue<pair<int,int>> q;
            q.push({r , c});
            while(!q.empty()){
                auto [rr , cc] = q.front(); q.pop();
                for(auto [nx, ny] : dir) {
                    int nr = nx + rr;
                    int nc = ny + cc;
                    if(nr == n or nc == m or nr < 0 or nc < 0 or grid[nr][nc] == '0') continue;
                    q.push({nr , nc});
                    grid[nr][nc] = '0';
                }
            }
        };
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m ; j++) {
                if(grid[i][j] == '1') {
                    cout << i << "  " << j <<endl;
                    ans++;
                    // grid[i][j] = '0';
                    bfs(i , j);
                }
            }
        }
        return ans;
    }
};