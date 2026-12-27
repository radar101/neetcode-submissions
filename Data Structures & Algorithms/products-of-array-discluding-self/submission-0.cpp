class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zeroCnt = 0;
        int pro = 1;
        vector<int> ans;
        for(auto i : nums) {
            if(i == 0) zeroCnt++;
            else  {
                pro = pro * i;
            }
        }
        for(auto i : nums) {
            if(zeroCnt > 1) {
                ans.push_back(0);
            } else if(zeroCnt == 1) {
                if(i == 0) {
                    ans.push_back(pro);
                } else {
                    ans.push_back(0);
                }
            } else {
                ans.push_back(pro / i);
            }
        }
        return ans;
    }
};
