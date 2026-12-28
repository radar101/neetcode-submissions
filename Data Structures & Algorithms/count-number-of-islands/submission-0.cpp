class Solution {
public:
    void dfs(vector<vector<char>> &grid, vector<vector<int>> &vis, int i, int j) {
        vis[i][j] = 1;
        int dX[] = {1, -1, 0, 0};
        int dY[] = {0, 0 , 1, -1};
        for(int k=0;k<4;k++) {
            int xx = i + dX[k];
            int yy = j + dY[k];
            if(xx >= 0 and yy >= 0 and xx < grid.size() and yy < grid[0].size() and grid[xx][yy] == '1' and vis[xx][yy] == 0) {
                // vis[xx][yy] = 1;
                dfs(grid, vis, xx, yy);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int cnt = 0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == '1' and vis[i][j] == 0) {
                    dfs(grid, vis, i, j);
                    cnt++;
                } 
            }
        }
        return cnt;
    }
};
