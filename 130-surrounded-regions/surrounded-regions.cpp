class Solution {
private:
    void dfs(int row, int col, vector<vector<int>> &vis, vector<vector<char>>& board){
        vis[row][col] = 1;
        int n = board.size();
        int m = board[0].size();

        for(int delRow = -1; delRow <=1; delRow++){
            for(int delCol = -1; delCol <=1; delCol++){
                if(abs(delRow) + abs(delCol) != 1) continue;

                int nrow = row + delRow;
                int ncol = col + delCol;

                if(nrow >= 0 && nrow < n && ncol >=0 && ncol < m && !vis[nrow][ncol] && board[nrow][ncol] == 'O'){
                    dfs(nrow,ncol,vis,board);
                }
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        vector<vector<int>> vis(n,vector<int>(m,0));

        for(int j = 0; j < m; j++){
            if(board[0][j] == 'O' && !vis[0][j]){
                dfs(0,j,vis,board);
            }
            if(board[n-1][j] == 'O' && !vis[n-1][j]){
                dfs(n-1,j,vis,board);
            }
        }

        for(int i = 0; i < n; i++){
            if(!vis[i][0] && board[i][0] == 'O'){
                dfs(i,0,vis,board);
            }
            if(!vis[i][m-1] && board[i][m-1] == 'O'){
                dfs(i,m-1,vis,board);
            }
        }
        for(int i = 0 ; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }
        return;

    }
};