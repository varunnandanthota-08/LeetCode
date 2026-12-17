// Last updated: 12/17/2026, 10:16:41 PM
class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int rows=image.size();
        int cols=image[0].size();
        vector<vector<int>>vis(rows,vector<int>(cols,0));
        if(!vis[sr][sc]&&((sr==sr)&&(sc==sc))){
            int oldColor=image[sr][sc];
            image[sr][sc]=color;
            queue<pair<int,int>>q;
            q.push({sr,sc});
            while(!q.empty()){
                int row=q.front().first;
                int col=q.front().second;
                q.pop();
                if(row-1>=0&&!vis[row-1][col]&&image[row-1][col]==oldColor){
                    vis[row-1][col]=1;
                    image[row-1][col]=color;
                    q.push({row-1,col});
                }
                if(row+1<rows&&!vis[row+1][col]&&image[row+1][col]==oldColor){
                    vis[row+1][col]=1;
                    image[row+1][col]=color;
                    q.push({row+1,col});
                }
                if(col-1>=0&&!vis[row][col-1]&&image[row][col-1]==oldColor){
                    vis[row][col-1]=1;
                    image[row][col-1]=color;
                    q.push({row,col-1});
                }
                if(col+1<cols&&!vis[row][col+1]&&image[row][col+1]==oldColor){
                    vis[row][col+1]=1;
                    image[row][col+1]=color;
                    q.push({row,col+1});
                }
            }
        }
        return image;
    }
};