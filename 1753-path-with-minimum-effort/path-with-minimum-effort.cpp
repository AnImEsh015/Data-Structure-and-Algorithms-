class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;

        int n = heights.size();
        int m = heights[0].size();

        vector<vector<int>> dist(n, vector<int>(m,1e9));
        dist[0][0] = 0;

        pq.push({0,{0,0}});

        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();

            int row = it.second.first;
            int col = it.second.second;
            int diff = it.first;
            if(row == n-1 && col == m-1) return diff;

            for(int i = -1; i <=1; i++){
                for(int j = -1; j <= 1; j++){
                    if (abs(i) + abs(j) != 1) continue;

                    int newrow = row + i;
                    int newcol = col + j;

                    if(newrow >= 0 && newrow < n && newcol >= 0 && newcol < m){
                        int newEffort = max(abs(heights[row][col] - heights[newrow][newcol]),diff);

                        if(newEffort < dist[newrow][newcol]){
                            dist[newrow][newcol] = newEffort;
                            pq.push({newEffort , {newrow,newcol}});
                        }
                    }
                }
            }
        }
        return 0;

    }
};