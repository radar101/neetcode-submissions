class Solution {
public:
    void dfs(vector<vector<int>> &grid, int i, int j, int &cnt) {
        if(i < 0 or j < 0 or grid.size() <= i or grid[0].size() <= j or grid[i][j] == 0) {
            return;
        } 
        cnt++;
        grid[i][j] = 0;
        dfs(grid, i+1, j, cnt);
        dfs(grid, i-1, j, cnt);
        dfs(grid, i, j+1, cnt);
        dfs(grid, i, j-1, cnt);
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == 1) {
                    int cnt = 0;
                    dfs(grid, i, j, cnt);
                    ans = max(ans, cnt);
                }
            }
        }    
        return ans;
    }
};
