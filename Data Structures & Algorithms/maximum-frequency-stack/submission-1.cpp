class FreqStack {
public:
    unordered_map<int,int> mp;
    vector<int> v;
    FreqStack() {
        
    }
    
    void push(int val) {
        mp[val]++;
        v.push_back(val);
    }
    
    int pop() {
        int maxi = 0;
        int ele = 0;
        for(int i=v.size()-1;i>=0;i--) {
            if(mp[v[i]] > maxi) {
                maxi = mp[v[i]];
                ele = v[i];
            }
        }
        vector<int> temp;
        bool is = false;
        mp[ele]--;
        for(int i=v.size()-1;i>=0;i--) {
            if(!is and v[i] == ele) {
                is = true;
                continue;
            }
            temp.push_back(v[i]);
        }
        reverse(temp.begin(), temp.end());
        v = temp;
        return ele;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */