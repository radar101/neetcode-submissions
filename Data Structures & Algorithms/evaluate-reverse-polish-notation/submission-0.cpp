class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int ans = 0;
        for(auto i : tokens) {
            if(i != "+" and i != "-" and i != "/" and i!= "*") {
                st.push(stoi(i));
            } else {
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                if(i == "+") st.push(a + b);
                if(i == "-") st.push(a - b);
                if(i == "*") st.push(a * b);
                if(i == "/") st.push(a / b);
            }
        }
        return st.top();
    }
};
