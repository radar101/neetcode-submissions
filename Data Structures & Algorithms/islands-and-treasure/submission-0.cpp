class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<tuple<int,int,int>> q;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == 0) {
                    q.push({0, i, j});
                    vis[i][j] = 1;
                }
            }
        }

        int xx[] = {1, -1, 0, 0};
        int yy[] = {0, 0, 1, -1};
        while(!q.empty()) {
            auto [dist, i, j] = q.front();
            q.pop();
            grid[i][j] = dist;
            dist++;
            for(int k=0;k<4;k++) {
                int x = i + xx[k];
                int y = j + yy[k];
                if(x >= 0 and y >= 0 and x < n and y < m and grid[x][y] != -1 and vis[x][y] == 0) {
                    q.push({dist, x, y});
                    vis[x][y] = 1;
                }
            }
        }
        
    }
};
