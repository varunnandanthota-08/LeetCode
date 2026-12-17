// Last updated: 12/17/2026, 10:18:02 PM
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1'){
                    grid[i][j]='0';
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    while(!q.empty()){
                        int row=q.front().first;
                        int col=q.front().second;
                        q.pop();
                        if(row-1>=0){
                            if(grid[row-1][col]=='1'){
                                grid[row-1][col]='0';
                                q.push({row-1,col});
                            }
                        }
                        if(col+1<n){
                            if(grid[row][col+1]=='1'){
                                grid[row][col+1]='0';
                                q.push({row,col+1});
                            }
                        }
                        if(row+1<m){
                            if(grid[row+1][col]=='1'){
                                grid[row+1][col]='0';
                                q.push({row+1,col});
                            }
                        }
                        if(col-1>=0){
                            if(grid[row][col-1]=='1'){
                                grid[row][col-1]='0';
                                q.push({row,col-1});
                            }
                        }
                    }
                    ans+=1;
                }
            }
        }
        return ans;
    }
};