class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        queue<pair<int,int>> q;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(board[i][j] == 'O') {
                    if(i == 0 or i == n-1) {
                        q.push({i, j});
                        cout<<i<<" "<<j<<endl;
                    } else if(j == 0 or j == m-1) {
                        q.push({i, j});
                        cout<<i<<" "<<j<<endl;
                    }
                }
            }
        }

        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};
        
        vector<vector<int>> vis (n, vector<int> (m, 0));
        while(!q.empty()) {
            auto [i, j] = q.front();
            q.pop();
            vis[i][j] = 1;

            for(int k=0;k<4;k++) {
                int x = i + dx[k];
                int y = j + dy[k];
                if(x >= 0 and y >= 0 and x < n and y < m and board[x][y] == 'O' and vis[x][y] == 0) {
                    q.push({x,y});
                    cout<<x<<" "<<y<<endl;
                    vis[x][y] = 1;
                }
            }
        }

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(board[i][j] == 'O' and vis[i][j] == 0) {
                    board[i][j] = 'X';
                }
            }
        }
    }
};