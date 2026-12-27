class Solution {
public:
    bool is(int mid, vector<int> &v, int days) {
        int sum = 0;
        int cnt = 1;
        for(auto i : v) {
            if(sum + i > mid) {
                sum = i;
                cnt++;
            } else {
                sum += i;
            }
            if(cnt > days) return false;
        }
        return cnt <= days;
    }

    int shipWithinDays(vector<int>& v, int days) {
        int low = *max_element(v.begin(), v.end());
        int high = INT_MAX;
        int ans = 0;
        while(low <= high) {
            int mid = low + (high - low) / 2;
            if(is(mid, v, days)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};