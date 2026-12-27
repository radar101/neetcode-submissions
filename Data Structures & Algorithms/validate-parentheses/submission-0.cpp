class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(auto i : s) {
            if(i == '(' or i == '[' or i == '{') {
                st.push(i);
            } else {
                if(st.empty()) return false;
                char ch = st.top();
                if(i == ')' and ch != '(') return false;
                if(i == ']' and ch != '[') return false;
                if(i == '}' and ch != '{') return false;
                st.pop(); 
            }
        }
        if(st.size()) return false;
        return true;
    }
};