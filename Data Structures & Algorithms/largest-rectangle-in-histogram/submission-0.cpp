class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int ans = 0;
        stack<int> st;
        int n = heights.size();
        vector<int> nse(n, n), pse(n, -1);

        for(int i=0;i<n;i++) {
            while(!st.empty() and heights[st.top()] > heights[i]) {
                nse[st.top()] = i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) {
            st.pop();
        }
        for(int i=0;i<n;i++) {
            while(!st.empty() and heights[st.top()] > heights[i]) {
                st.pop();
            }
            if(!st.empty()) {
                pse[i] = st.top();
            }
            st.push(i);
        }
        for(int i=0;i<n;i++) {
            ans = max(ans, heights[i] * (nse[i] - pse[i] - 1)); 
        }
        return ans;
    }
};
