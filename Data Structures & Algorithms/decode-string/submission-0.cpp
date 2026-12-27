class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        stack<int> mul;

        string temp = "";
        int num = 0;

        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            }
            else if (c == '[') {
                mul.push(num);
                st.push(temp);      
                num = 0;
                temp = "";
            }
            else if (c == ']') {
                int times = mul.top();
                mul.pop();

                string prev = st.top();
                st.pop();

                string repeated;
                while (times--)
                    repeated += temp;

                temp = prev + repeated;
            }
            else {
                temp += c;
            }
        }

        return temp;
    }
};