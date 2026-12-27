class Solution {
public:

    bool is(int ban, vector<int> &piles, int h) {
        int cnt = 0;
        for(auto i : piles) {
            if(i % ban == 0) cnt += (i / ban);
            else cnt += ((i / ban) + 1);
            if(cnt > h) return false;
        }
        return true;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans =0;
        while(low <= high) {
            int mid = low + (high - low) / 2;
            if(is(mid, piles, h)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};
