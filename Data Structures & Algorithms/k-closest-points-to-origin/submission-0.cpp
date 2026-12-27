class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // priority_queue<pair<double,pair<int,int>>, vector<pair<double,pair<int,int>>>, greater<pair<double,pair<int,int>>>>;
        priority_queue<pair<long long,pair<int,int>>> pq;
        vector<vector<int>> v;
        for(auto i : points) {
            int x = i[0], y = i[1];
            long long dist = x*x + y * y;
            pq.push({dist,{x,y}});
            if(pq.size() > k) {
                pq.pop();
            }
        }
        while(!pq.empty()) {
            v.push_back({pq.top().second.first, pq.top().second.second});
            pq.pop();
        }
        return v;
    }
};
