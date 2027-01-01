class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& v) {
        vector<int> in(n, 0);
        vector<vector<int>> vv(n);
        for(auto i:v) {
            in[i[1]]++;
            vv[i[0]].push_back(i[1]);
        }
        queue<int> q;
        for(int i=0;i<n;i++) {
            if(in[i] == 0) q.push(i);
        }
        int cnt = 0;
        while(!q.empty()) {
            auto node = q.front();
            q.pop();
            cnt++;
            for(auto it : vv[node]) {
                in[it]--;
                if(in[it] == 0) q.push(it);
            }
        }
        if(cnt == n) return true;
        return false;

    }
};
