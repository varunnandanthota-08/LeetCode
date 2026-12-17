// Last updated: 12/17/2026, 10:16:04 PM
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        int t=0;
        queue<tuple<int,int,int>>q;
        vector<vector<int>>vis(rows, vector<int>(cols, 0));
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==2){
                    q.push({i,j,t});
                }
            }
        }
        int dirX[]={-1,0,1,0};
        int dirY[]={0,1,0,-1};
        while(!q.empty()){
            auto [row, col, time]=q.front();
            q.pop();
            vis[row][col]=1;
            for(int i=0;i<4;i++){
                int r=row+dirX[i];
                int c=col+dirY[i];
                if(r>=0&&r<rows&&c>=0&&c<cols&&!vis[r][c]&&grid[r][c]==1){
                    q.push({r,c,time+1});
                    vis[r][c]=1;
                }
            }
            t=max(t,time);
        }
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==1&&!vis[i][j])return -1;
            }
        }
        return t;
    }
};