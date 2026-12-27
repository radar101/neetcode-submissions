class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(auto i : stones) pq.push(i);
        while(!pq.empty()) {
            int a = pq.top();
            pq.pop();
            if(pq.size() == 0) return a;
            int b = pq.top();
            pq.pop();
            int aa = abs(a- b);
            if(aa > 0) pq.push(aa);
        }
        return 0;
    }
};
