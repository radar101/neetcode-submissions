class Solution {
public:
    string simplifyPath(string path) {
        string cur;
        vector<string> st;
        for(int i=0;i<=path.size();i++) {
            if(i == path.size() or path[i] == '/') {
                if(cur == "" or cur == "."){
                    
                }
                else if(cur == "..") {
                    if(!st.empty())st.pop_back();
                }
                else st.push_back(cur);
                cur.clear();
            } else {
                cur += path[i];
            }
        }
        if(st.empty()) return "/";
        string ans;
        for (auto dir : st)
            ans += "/" + dir;

        return ans;
    }
};