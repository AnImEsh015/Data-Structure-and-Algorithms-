class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;

        if(n == 1) return 1;

        queue<pair<int,pair<int,int>>> q;

        vector<vector<int>> dist(n, vector<int>(n,1e9));

        dist[0][0] = 0;

        q.push({0,{0,0}});

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            int dis = it.first;
            int row = it.second.first;
            int col = it.second.second;

            for(int i = -1; i <= 1; i++){
                for(int j = -1; j <= 1; j++){
                    if(j == 0 && i == 0) continue;

                    int newrow = row + i;
                    int newcol = col + j;

                    if(newrow >= 0 && newrow < n && newcol >= 0 && newcol < m && dist[newrow][newcol] > dis + 1 && grid[newrow][newcol] == 0){
                        dist[newrow][newcol] = dis + 1;

                        if(newrow == n-1 && newcol == n-1) return dis + 2;

                        q.push({dis + 1 , {newrow , newcol}});
                    }
                }
            }
        }
        return -1;
    }
};