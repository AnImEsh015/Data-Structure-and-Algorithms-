class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> vis(n, vector<int>(m,0));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 2){
                    q.push({{i,j},0});
                    vis[i][j] = 2;
                }
            }
        }

        int time = 0;

        while(!q.empty()){
            int row = q.front().first.first;
            int col = q.front().first.second;
            int t = q.front().second;

            q.pop();
            time = max(time,t);

            for(int delRow = -1; delRow <= 1; delRow++){
                for(int delCol = -1; delCol <= 1; delCol++){

                    if(abs(delRow) + abs(delCol) != 1)
                        continue;

                    int nRow = row + delRow;
                    int nCol = col + delCol;

                    if(nRow >= 0 && nRow < n &&
                       nCol >= 0 && nCol < m &&
                       vis[nRow][nCol] == 0 &&
                       grid[nRow][nCol] == 1){

                        q.push({{nRow,nCol},t + 1});
                        vis[nRow][nCol] = 2;
                    }
                }
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(vis[i][j] != 2 && grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return time;
    }
};