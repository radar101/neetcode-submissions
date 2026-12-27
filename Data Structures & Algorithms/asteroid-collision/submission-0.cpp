class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for (auto x : asteroids) {
            if (x > 0) {
                st.push(x);
                continue;
            }

            while (!st.empty() && st.top() > 0 && st.top() < -x) {
                st.pop();
            }

            if (st.empty() || st.top() < 0) {
                st.push(x);
            } else if (st.top() == -x) {
                st.pop();
            }
        }
        vector<int> v;
        while (!st.empty()) {
            v.push_back(st.top());
            st.pop();
        }
        reverse(v.begin(), v.end());
        return v;
    }
};