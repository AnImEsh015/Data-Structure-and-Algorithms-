class Solution {
private:
    void dfs(int row, int col, vector<vector<int>> &ans, vector<vector<int>> &image, int iniColor, int newColor){
        ans[row][col] = newColor;

        int n = image.size();
        int m = image[0].size();

        for(int delRow = -1; delRow <= 1; delRow++){
            for(int delCol = -1; delCol <= 1; delCol++){

                if(abs(delRow) + abs(delCol) != 1){
                    continue;
                }

                int nRow = row + delRow;
                int nCol = col + delCol;

                if(nRow >= 0 && nRow < n && nCol >=0 && nCol <m && image[nRow][nCol] == iniColor && ans[nRow][nCol] != newColor){
                    dfs(nRow,nCol, ans, image, iniColor, newColor);
                }
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int iniColor = image[sr][sc];
        vector<vector<int>> ans = image;

        dfs(sr,sc,ans,image,iniColor,color);

        return ans;
    }
};