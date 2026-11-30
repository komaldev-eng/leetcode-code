class Solution {
public:
    int regionsBySlashes(vector<string>& grid) {
        int n = grid.size();
        int size = n*3;
        vector<vector<int>>matrix(size,vector<int>(size,0));

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                char ch = grid[i][j];
                if(ch == '/'){
                    matrix[i*3][j*3+2]=1;
                    matrix[i*3+1][j*3+1] = 1;
                    matrix[i*3+2][j*3] = 1;
                }
                if(ch == '\\'){
                    matrix[i*3][j*3]=1;
                    matrix[i*3+1][j*3+1] = 1;
                    matrix[i*3+2][j*3+2] = 1;
                }
            }
        }
            int count = 0;
            for(int i=0;i<matrix.size();i++){
                for(int j=0;j<matrix[0].size();j++){
                    if(matrix[i][j] == 0){
                        dfs(matrix,i,j);
                        count++;
                    }
                }
            }
            return count;
        
    }

    void dfs( vector<vector<int>>&matrix,int i,int j){
        if(i<0 || i>=matrix.size() || j<0 || j>=matrix.size() || matrix[i][j]!=0 ){
            return;
        }

        matrix[i][j] = 5;

        dfs(matrix,i-1,j);
        dfs(matrix,i+1,j);
        dfs(matrix,i,j+1);
        dfs(matrix,i,j-1);
        
    }
};