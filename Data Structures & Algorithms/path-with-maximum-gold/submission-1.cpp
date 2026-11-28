class Solution {
public:
int func(int i,int j,vector<vector<int>>&grid,vector<vector<int>>&vis){
      if(i>=grid.size()||j>=grid[0].size()||i<0||j<0) return 0;
      if(vis[i][j]==1) return 0;
      if(grid[i][j]==0) return 0;
      vis[i][j]=1;
      int l=func(i,j-1,grid,vis);
      int r=func(i,j+1,grid,vis);
      int d=func(i+1,j,grid,vis);
      int u=func(i-1,j,grid,vis);
      vis[i][j]=0;
      return grid[i][j]+max({l,r,d,u});
}
    int getMaximumGold(vector<vector<int>>& grid) {
          int m=grid.size();
          int n=grid[0].size();
          vector<vector<int>>vis(m,vector<int>(n,0));
          int maxi=0;
          for(int i=0;i<m;i++){
              for(int j=0;j<n;j++){
                  if(grid[i][j]!=0){
                      maxi=max(maxi,func(i,j,grid,vis));
                  }
              }
          }
          return maxi;
    }
};
