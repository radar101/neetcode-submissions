class Solution {
public:
    bool is(int sum, vector<int> &nums, int k) {
        int temp = 0;
        int cnt = 1;
        for(auto i : nums) {
            if(temp + i > sum) {
                temp = i;
                cnt++;
            } else {
                temp += i;
            }
            if(cnt > k) return false;
        }
        return cnt <= k;
    }

    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = INT_MAX;
        int ans = 0;
        while(low <= high) {
            int mid = low + (high - low) / 2;
            if(is(mid, nums, k)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};