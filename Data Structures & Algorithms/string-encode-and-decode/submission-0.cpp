class Solution {
public:
    string encode(vector<string>& strs) {
        string ans = "";
        for(auto i : strs) {
            ans += i;
            ans += "-#-";
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp = "";
        cout<<s<<endl;
        for(int i=0;i < s.length();i++) {
            if(s.substr(i,3) == "-#-") {
                ans.push_back(temp);
                temp = "";
                i+=2;
                continue;
            }
            temp.push_back(s[i]);
        }
        return ans;
    }
};
