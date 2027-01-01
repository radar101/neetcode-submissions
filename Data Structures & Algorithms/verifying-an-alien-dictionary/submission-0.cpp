class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        map<char,int> mp;
        for(int i=0;i<order.size();i++) {
            mp[order[i]] = i;
        }

        for(int i=0;i<words.size()-1;i++) {
            bool is = false;
            int n = min(words[i].size(), words[i+1].size());
            for(int j=0;j<n;j++) {
                if(words[i][j] != words[i+1][j]) {
                    is = true;
                    if(mp[words[i][j]] > mp[words[i+1][j]]) {
                        return false;
                    } else break;
                }
            }
            if(!is) {
                if(words[i].size() > words[i+1].size()) return false;
            }  
        }
        return true;
    }
};