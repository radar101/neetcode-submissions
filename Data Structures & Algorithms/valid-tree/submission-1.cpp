class Solution {
public:
    bool dfs(int node, vector<vector<int>> &v, vector<int> &vis, int par) {
        vis[node] = 1;
        for(auto it : v[node]) {
            if(vis[it] == 1 and it != par) {
                return true;
            } else if(vis[it] == 0) {
                if(dfs(it, v, vis, node))
                    return true;
            }
        }
        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> v(n);
        for(auto i : edges) {
            v[i[0]].push_back(i[1]);
            v[i[1]].push_back(i[0]);
        }
        vector<int> vis(n, 0);
        if(dfs(0, v, vis, -1))
            return false;
        for(int i=0;i<n;i++) {
            if(vis[i] == 0) return false;
        }
        return true;
    }
};
