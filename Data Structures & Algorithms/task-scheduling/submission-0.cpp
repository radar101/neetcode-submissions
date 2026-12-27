class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<pair<int,char>> pq;
        map<char, int> mp;
        for(auto i : tasks)mp[i]++;
        for(auto i : mp) {
            pq.push({i.second, i.first});
        }
        int t = 0, cnt = 0;
        queue<tuple<char,int,int>> q;
        while(!pq.empty() or !q.empty()) {
            if(!q.empty() and get<2>(q.front()) == t) {
                auto [ch, rem, time] = q.front();
                q.pop();
                pq.push({rem, ch}); 
            } else if(!pq.empty()) {
                if(pq.top().first - 1 > 0) q.push({pq.top().second, pq.top().first - 1, n + t + 1});
                pq.pop();
                cnt++;
            } else {
                cnt++;
            }
            t++;
        }
        return cnt;
    }
};
