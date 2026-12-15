// Last updated: 12/15/2026, 10:25:21 PM
class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int original=image[sr][sc];
        if(original==color)return image;
        dfs(sr, sc, color, original, image);
        return image;
    }
    void dfs(int i,int j,int color,int original,vector<vector<int>>&image){
        int rows=image.size();
        int col=image[0].size();
        if(rows<=i || col<=j || i<0 || j<0 || image[i][j]!=original){
            return;
        }
        image[i][j]=color;
        dfs(i+1,j,color,original,image);
        dfs(i-1,j,color,original,image);
        dfs(i,j-1,color,original,image);
        dfs(i,j+1,color,original,image);
    }
};