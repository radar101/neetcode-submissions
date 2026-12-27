class Solution {
public:
    int mySqrt(int x) {
        if(x <= 1) return x;
        long long low = 1, high = x;
        int ans=0;
        while(low <= high) {
            long long mid = low + (high - low) / 2;
            long long temp = mid * mid;
            if(temp == x) return mid;
            else if(temp > x) {
                high = mid - 1;
            } else {
                ans = mid;
                low = mid + 1;
            }
        }
        return ans;
    }
};