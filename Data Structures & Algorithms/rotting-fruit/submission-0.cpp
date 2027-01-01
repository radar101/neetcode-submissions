class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int ans = 0;
        queue<tuple<int,int,int>> q;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == 2) {
                    q.push({0, i, j});
                }
            }
        }
        int xx[] = {1, -1, 0, 0};
        int yy[] = {0 , 0, -1, 1};
        while(!q.empty()) {
            auto [level, i, j] = q.front();
            ans = max(ans, level);
            q.pop();
            for(int k=0;k<4;k++) {
                int x = i + xx[k];
                int y = j + yy[k];
                if(x >= 0 and y >= 0 and x < n and y < m and grid[x][y] == 1){
                    grid[x][y] = 2;
                    q.push({level + 1, x, y});
                }
            }
        }
        for(auto i : grid) {
            for(auto j : i) {
                if(j == 1) return -1;
            }
        }
        return ans;
    }
};
