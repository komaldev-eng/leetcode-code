class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][0] == 1){
                    DFS(grid,i,0);
                }
                if(grid[i][m-1] == 1){
                    DFS(grid,i,m-1);
                }
                  if(grid[n-1][j] == 1){
                    DFS(grid,n-1,j);
                }
                  if(grid[0][j] == 1){
                    DFS(grid,0,j);
                }
            }
        }
        int count = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 1){
                    count++;
                }
            }
        }
        return count;
    }

    void DFS(vector<vector<int>>&grid , int i,int j){
        int n = grid.size();
        int m = grid[0].size();
        if(i<0 || j<0 || j>=m || i>=n || grid[i][j]==0){
            return;
        }

        grid[i][j] = 0;

        //up 
         DFS(grid,i-1,j);
        //down
            DFS(grid,i+1,j);
        //right
          DFS(grid,i,j+1);
        //left
           DFS(grid,i,j-1);
    }
};