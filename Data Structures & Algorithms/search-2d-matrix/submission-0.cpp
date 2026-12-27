class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();
        int low = 0, high = n-1;
        int ans= 0;
        while(low <= high) {
            int mid = low + (high - low) / 2;
            if(target >= matrix[mid][0]) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        for(int j=0;j<m;j++) {
            if(matrix[ans][j] == target) return true;
        }
        return false;
    }
};
