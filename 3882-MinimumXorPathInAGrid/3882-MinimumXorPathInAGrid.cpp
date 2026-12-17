// Last updated: 12/17/2026, 10:11:03 PM
class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int ans=INT_MAX;
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<vector<bool>>>vis(r,vector<vector<bool>>(c,vector<bool>(1024,false)));
        dfs(grid,0,ans,0,0,r,c,vis);
        return ans;
    }
    void dfs(vector<vector<int>>&grid,int curr,int &ans,int i,int j,int &r,int &c,vector<vector<vector<bool>>>&vis){
        if(i>=r||j>=c){
            return;
        }
        curr=curr^grid[i][j];
        if(ans==0)return;
        if(vis[i][j][curr])return;
        vis[i][j][curr]=true;
        if(i==r-1&&j==c-1){
            ans=min(ans,curr);
            return;
        }
        dfs(grid,curr,ans,i,j+1,r,c,vis);
        dfs(grid,curr,ans,i+1,j,r,c,vis);
        return;
    }
};
//12
//34