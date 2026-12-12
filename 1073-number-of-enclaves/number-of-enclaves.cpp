class Solution {
private:
    void dfs(int row, int col, vector<vector<int>>& vis,
             vector<vector<int>>& grid){

        vis[row][col] = 1;

        int n = grid.size();
        int m = grid[0].size();

        for(int delRow = -1; delRow <= 1; delRow++){
            for(int delCol = -1; delCol <= 1; delCol++){

                if(abs(delRow) + abs(delCol) != 1) continue;

                int nrow = row + delRow;
                int ncol = col + delCol;

                if(nrow >= 0 && nrow < n &&
                   ncol >= 0 && ncol < m &&
                   !vis[nrow][ncol] &&
                   grid[nrow][ncol] == 1){

                    dfs(nrow,ncol,vis,grid);
                }
            }
        }
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n,vector<int>(m,0));

        // Traverse boundary cells
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(i == 0 || j == 0 || 
                   i == n-1 || j == m-1){

                    if(grid[i][j] == 1 && !vis[i][j]){
                        dfs(i,j,vis,grid);
                    }
                }
            }
        }

        int count = 0;

        // Count unvisited land cells
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(!vis[i][j] && grid[i][j] == 1){
                    count++;
                }
            }
        }

        return count;
    }
};