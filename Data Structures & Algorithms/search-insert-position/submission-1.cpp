class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        auto it = lower_bound(nums.begin(), nums.end(), target);
        if(it == nums.end()) return nums.size();
        if(*it == target) return it - nums.begin();
        return it - nums.begin();
    }
};