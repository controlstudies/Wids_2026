class Solution {
public:
int dfs(vector<vector<int>>& grid,int i,int j){
        int n=grid.size(),m=grid[0].size();
        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]==0) return 0;

        grid[i][j]=0;
        return  dfs(grid,i+1,j)+
        dfs(grid,i-1,j)+
        dfs(grid,i,j+1)+
        dfs(grid,i,j-1)+1;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
         int n=grid.size(),m=grid[0].size();
        int mx=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                 mx = max(mx,dfs(grid,i,j));
                }
            }
        }
        return mx;
    }
};