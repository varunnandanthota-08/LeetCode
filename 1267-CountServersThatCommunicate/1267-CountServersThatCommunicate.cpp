// Last updated: 12/17/2026, 10:15:36 PM
class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        set<pair<int,int>>st;
        for(int i=0;i<n;i++){
            int l=0;
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    l++;
                }
                if(l>1)break;
            }
            if(l>1){
                for(int j=0;j<m;j++){
                    if(grid[i][j]==1){
                        st.insert({i,j});
                    }
                }
            }
        }
        for(int i=0;i<m;i++){
            int l=0;
            for(int j=0;j<n;j++){
                if(grid[j][i]==1){
                    l++;
                }
                if(l>1)break;
            }
            if(l>1){
                for(int j=0;j<n;j++){
                    if(grid[j][i]==1){
                        st.insert({j,i});
                    }
                }
            }
        }
        return st.size();
    }
};
