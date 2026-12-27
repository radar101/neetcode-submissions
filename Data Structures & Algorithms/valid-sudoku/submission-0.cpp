class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++) {
            vector<int> freq(10, 0);
            for(int j=0;j<9;j++) {
                if(board[i][j] != '.') {
                    if(freq[board[i][j] - '0'] == 1) return false;
                    freq[board[i][j] - '0']++;
                }
            }
        }
        for(int j=0;j<9;j++) {
            vector<int> freq(10, 0);
            for(int i=0;i<9;i++) {
                if(board[i][j] != '.') {
                    if(freq[board[i][j] - '0'] == 1) return false;
                    freq[board[i][j] - '0']++;
                }
            }
        }
        for(int i=0;i<9;i+=3) {
            for(int j=0;j<9;j+=3) {
                vector<int> freq(10, 0);
                for(int k=i;k<i+3;k++) {
                    for(int m=j;m<j+3;m++) {
                        if(board[k][m] != '.') {
                            if(freq[board[k][m] - '0'] == 1) return false;
                            freq[board[k][m] - '0']++;
                        }
                    }
                }
            }
        }
        return true;
    }
};