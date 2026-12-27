class MinStack {
public:
    vector<pair<int,int>> v;
    MinStack() {
        v.push_back({-1, INT_MAX});
    }
    
    void push(int val) {    
        v.push_back({val, min(v.back().second, val)});
    }
    
    void pop() {
        v.pop_back();
    }
    
    int top() {
        if(v.size() > 1) {
            return v.back().first;
        }
        return -1;
    }
    
    int getMin() {
        if(v.size() > 1) {
            return v.back().second;
        }
        return -1;
    }
};
