class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> v(n);
        vector<int> in(n, 0);
        for(auto i : prerequisites) {
            v[i[0]].push_back(i[1]);
            in[i[1]]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++) {
            if(in[i] == 0) q.push(i);
        }
        vector<int> ans;
        while(!q.empty()) {
            int node = q.front();
            ans.push_back(node);
            q.pop();
            for(auto it : v[node]) {
                in[it]--;
                if(in[it] == 0) q.push(it);
            }
        }
        reverse(ans.begin(), ans.end());
        if(ans.size() == n) return ans;
        return {};
    }
};
