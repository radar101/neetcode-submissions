class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> mp;
        for(auto i : t) mp[i]++;
        int i = 0, j = 0;
        int cnt = 0;
        string ans = "";
        int sI = -1;
        int len = INT_MAX;
        while(j < s.length()) {
            if(mp[s[j]] > 0) cnt++;
            mp[s[j]]--;
            while(cnt == t.length()) {
                if(len > j - i + 1) {
                    len = j - i + 1;
                    sI = i;
                }
                mp[s[i]]++;
                if(mp[s[i]] > 0) cnt--;
                i++;
            }
            j++;
        }
        return sI == -1 ? "" : s.substr(sI, len);
    }
};
