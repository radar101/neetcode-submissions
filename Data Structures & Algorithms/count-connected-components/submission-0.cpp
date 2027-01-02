class Solution {
public:
    void dfs(int node, vector<int> &vis, vector<vector<int>> &v) {
        vis[node] = 1;
        for(auto it : v[node]) {
            if(vis[it] == 0) {
                dfs(it, vis, v);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> vis(n, 0);
        vector<vector<int>> v(n);
        for(auto i : edges) {
            v[i[0]].push_back(i[1]);
            v[i[1]].push_back(i[0]);
        }
        int cnt = 0;
        for(int i=0;i<n;i++) {
            if(vis[i] == 0) {
                dfs(i, vis, v);
                cnt++;
            }
        }
        return cnt;
    }
};
