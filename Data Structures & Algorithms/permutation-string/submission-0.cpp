class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int a = s1.length(), b = s2.length();
        sort(s1.begin(), s1.end());
        if(a > b) return false;
        for(int i=0;i < b;i++) {
            string temp = s2.substr(i, a);
            sort(temp.begin(), temp.end());
            if(s1 == temp) return true;
            
        }
        return false;
    }
};
