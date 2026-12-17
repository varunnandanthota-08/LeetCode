// Last updated: 12/17/2026, 10:09:46 PM
class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int rows=grid.size();
        int cols=grid[0].size();
        int start=grid[0][0];
        int ans=INT_MAX,i=0,j=0,curr=1;
        vector<vector<bool>>vis(rows,vector<bool>(cols,true));
        queue<pair<pair<int,int>,int>>q;
        
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                bool up=grid[i][j]&1;
                bool right=(grid[i][j]>>1)&1;
                bool down=(grid[i][j]>>2)&1;
                bool left=(grid[i][j]>>3)&1;
                if((i==0)&&up||(j==0)&&left||(i==rows-1)&&down||(j==cols-1)&&right){
                    q.push({{i,j},curr});
                    vis[i][j]=false;
                }
            }
        }
        return bfs(grid,target,q,vis,rows,cols);
    }
    int bfs(vector<vector<int>>&grid,vector<int>&target,queue<pair<pair<int,int>,int>>q,vector<vector<bool>>&vis,int &rows,int &cols){
        while(!q.empty()){
            int i=q.front().first.first;
            int j=q.front().first.second;
            int curr=q.front().second;
            q.pop();
            if(i==target[0]&&j==target[1]){
                return curr;
            }
            bool up=grid[i][j]&1;
            bool right=(grid[i][j]>>1)&1;
            bool down=(grid[i][j]>>2)&1;
            bool left=(grid[i][j]>>3)&1;
            if(up){
                if(i>=1&&j>=0&&i<(rows+1)&&j<cols){
                    if(vis[i-1][j]){
                        vis[i-1][j]=false;
                        q.push({{i-1,j},curr+1});
                    }
                }
            }
            if(right){
                if(i>=0&&j>=-1&&i<rows&&j<(cols-1)){
                    if(vis[i][j+1]){
                        vis[i][j+1]=false;
                        q.push({{i,j+1},curr+1});
                    }
                }
            }
            if(down){
                if(i>=-1&&j>=0&&i<(rows-1)&&j<cols){
                    if(vis[i+1][j]){
                        vis[i+1][j]=false;
                        q.push({{i+1,j},curr+1});
                    }
                }
            }
            if(left){
                if(i>=0&&j>=1&&i<rows&&j<(cols+1)){
                    if(vis[i][j-1]){
                        vis[i][j-1]=false;
                        q.push({{i,j-1},curr+1});
                    }
                }
            }
        }
        return -1;
    }
};