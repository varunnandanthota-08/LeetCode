// Last updated: 12/17/2026, 10:14:24 PM
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows=land.size();
        int cols=land[0].size();
        vector<vector<int>>vis(rows, vector<int>(cols,0));
        vector<vector<int>>lands;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(!vis[i][j]&&land[i][j]==1){
                    vector<int>grid;
                    grid.push_back(i);
                    grid.push_back(j);
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    vis[i][j]=1;
                    int r=i, c=j;
                    while(!q.empty()){
                        int row=q.front().first;
                        int col=q.front().second;
                        q.pop();
                        if(row+1<rows&&land[row+1][col]&&!vis[row+1][col]){
                            q.push({row+1,col});
                            vis[row+1][col]=1;
                            if(r>=row+1||c>=col){
                                r=row+1;
                                c=col;
                            }
                        }
                        if(col+1<cols&&land[row][col+1]&&!vis[row][col+1]){
                            q.push({row,col+1});
                            vis[row][col+1]=1;
                            if(r>=row||c>=col+1){
                                r=row;
                                c=col+1;
                            }
                        }
                    }
                    grid.push_back(r);
                    grid.push_back(c);
                    lands.push_back(grid);
                }
            }
        }
        return lands;
    }
};